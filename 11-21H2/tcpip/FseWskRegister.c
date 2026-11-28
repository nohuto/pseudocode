/*
 * XREFs of FseWskRegister @ 0x1C01C7774
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01C3F40 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 __fastcall FseWskRegister(struct _WSK_CLIENT_NPI *a1)
{
  struct _WSK_REGISTRATION *v1; // rdi
  NTSTATUS v2; // eax
  unsigned int v3; // ebx

  v1 = (struct _WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v2 = WskRegister(a1, v1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids, v2);
    if ( g_WskRegistered )
      WskDeregister(v1);
  }
  return v3;
}
