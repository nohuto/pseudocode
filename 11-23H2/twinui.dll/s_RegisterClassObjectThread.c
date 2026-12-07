/*
 * XREFs of s_RegisterClassObjectThread
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VTabletModeToast@@$0A@@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall s_RegisterClassObjectThread(LPVOID lpThreadParameter)
{
  int v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&g_toastFactory);
  v1 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>,>(&g_toastFactory);
  if ( v1 < 0 )
  {
    v3 = 397LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = CoRegisterClassObject(&GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15, g_toastFactory, 4u, 1u, &g_toastFactoryCookie);
  if ( v1 < 0 )
  {
    v3 = 403LL;
    goto LABEL_6;
  }
  return (unsigned int)v1;
}
