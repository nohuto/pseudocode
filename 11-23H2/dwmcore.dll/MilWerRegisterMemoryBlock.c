/*
 * XREFs of ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 * Callers:
 *     ?CaptureDxgkRingBuffer@CFailFastInScope@@AEAAXXZ
 *     ?DoStackCapture@@YAXJIPEAX@Z
 *     ?FailFastOnMalformedPacket@CComposition@@AEAAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?ProcessSegmentUpdate@CGenericInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_GENERICINK_SEGMENTUPDATE@@PEBXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall MilWerRegisterMemoryBlock(const void *a1, unsigned int a2)
{
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WerRegisterMemoryBlock");
    if ( ProcAddress )
    {
      ProcAddress(a1, a2);
    }
  }
}
