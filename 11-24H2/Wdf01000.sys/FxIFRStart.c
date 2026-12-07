/*
 * XREFs of ?FxIFRStart@@YAXPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     FxInitialize
 * Callees:
 *     ?FxIFRGetSettings@@YAXPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAKPEAE3@Z
 *     RtlStringCopyWorkerA
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_Dd
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall FxIFRStart(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        const _UNICODE_STRING *a2,
        _DRIVER_OBJECT *RegistryPath)
{
  unsigned int v4; // edi
  char *Pool2; // rax
  unsigned __int64 v6; // rdx
  unsigned __int64 *v7; // r8
  void *v8; // r10
  const _UNICODE_STRING *preciseTimeStamp; // [rsp+68h] [rbp+10h] OVERLAPPED BYREF
  _DRIVER_OBJECT *useTimeStamp; // [rsp+70h] [rbp+18h] OVERLAPPED BYREF
  unsigned int size; // [rsp+78h] [rbp+20h] BYREF

  useTimeStamp = RegistryPath;
  preciseTimeStamp = a2;
  size = 0;
  LOBYTE(useTimeStamp) = 0;
  LOBYTE(preciseTimeStamp) = 0;
  if ( !FxLibraryGlobals.IfrDisabled )
  {
    if ( FxDriverGlobals )
    {
      if ( !FxDriverGlobals->WdfLogHeader )
      {
        FxIFRGetSettings(
          FxDriverGlobals,
          a2,
          &size,
          (unsigned __int8 *)&useTimeStamp,
          (unsigned __int8 *)&preciseTimeStamp);
        v4 = size;
        Pool2 = (char *)ExAllocatePool2(0x40uLL, size, 'gLxF');
        if ( Pool2 )
        {
          *((_DWORD *)Pool2 + 7) = 0;
          *((_QWORD *)Pool2 + 2) = Pool2 + 72;
          *((_DWORD *)Pool2 + 6) = v4 - 72;
          Pool2[68] = (char)useTimeStamp;
          Pool2[69] = (char)preciseTimeStamp;
          *(_GUID *)Pool2 = WdfTraceGuid;
          RtlStringCopyWorkerA(Pool2 + 36, v6, v7, FxDriverGlobals->Public.DriverName);
          FxDriverGlobals->WdfLogHeader = v8;
          _InterlockedIncrement(&FxDriverGlobals->WdfLogHeaderRefCount);
          WPP_IFR_SF_(FxDriverGlobals, 4u, 0x11u, 0xAu, (_GUID *)WPP_tracing_cpp_Traceguids);
          if ( size > 0x1000 )
          {
            WPP_IFR_SF_Dd(FxDriverGlobals, 4u, 0x11u, 0xBu, (_GUID *)WPP_tracing_cpp_Traceguids, size, size >> 12);
          }
        }
      }
    }
  }
}
