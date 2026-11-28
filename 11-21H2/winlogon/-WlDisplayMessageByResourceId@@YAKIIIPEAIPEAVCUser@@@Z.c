/*
 * XREFs of ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14008CC9C
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008A448 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall WlDisplayMessageByResourceId(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        struct CUser *a5)
{
  unsigned int v8; // edi
  const char *v9; // rbx
  const char *String; // [rsp+20h] [rbp-18h] BYREF
  const char *v12; // [rsp+28h] [rbp-10h] BYREF

  v8 = 14;
  String = (const char *)AllocAndLoadString(a2, a5);
  if ( String )
  {
    v12 = (const char *)AllocAndLoadString(a1, a5);
    v9 = v12;
    v8 = WlDisplayMessage(v12, String, a3, a4);
    UHHeapFree((void **)&String);
    if ( v9 )
      UHHeapFree((void **)&v12);
  }
  return v8;
}
