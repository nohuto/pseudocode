/*
 * XREFs of GetModuleFileNameA @ 0x18005A3B0
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801315E0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x180134638 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetModuleFileNameW @ 0x18005A4F0 (GetModuleFileNameW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
{
  DWORD v3; // ebx
  PVOID Heap; // rax
  DWORD ModuleFileNameW; // eax
  int v8; // eax
  NTSTATUS v9; // ecx
  NTSTATUS v11; // ecx
  DWORD v12; // [rsp+20h] [rbp-38h]
  _WORD v13[4]; // [rsp+28h] [rbp-30h] BYREF
  PVOID P; // [rsp+30h] [rbp-28h]
  _WORD v15[4]; // [rsp+38h] [rbp-20h] BYREF
  LPSTR v16; // [rsp+40h] [rbp-18h]

  v3 = nSize;
  if ( nSize > 0x7FFF )
  {
    v3 = 0x7FFF;
  }
  else if ( !nSize )
  {
    v11 = -1073741789;
LABEL_15:
    BaseSetLastNTError(v11);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(2 * v3));
  P = Heap;
  if ( !Heap )
  {
    v11 = -1073741801;
    goto LABEL_15;
  }
  v13[1] = 2 * v3;
  ModuleFileNameW = GetModuleFileNameW(hModule, (LPWSTR)Heap, v3);
  v12 = ModuleFileNameW;
  if ( ModuleFileNameW )
  {
    v13[0] = 2 * ModuleFileNameW;
    v16 = lpFilename;
    v15[1] = v3;
    v8 = ((__int64 (__fastcall *)(_WORD *, _WORD *, _QWORD))pfnUnicodeStringToEightBitString)(v15, v13, 0LL);
    if ( v8 < 0 )
    {
      if ( v8 == -2147483643 )
      {
        v12 = v3;
        lpFilename[v3 - 1] = 0;
        v9 = -1073741789;
      }
      else
      {
        v12 = 0;
        v9 = v8;
      }
      BaseSetLastNTError(v9);
    }
    else
    {
      v12 = v15[0];
      lpFilename[v15[0]] = 0;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v12;
}
