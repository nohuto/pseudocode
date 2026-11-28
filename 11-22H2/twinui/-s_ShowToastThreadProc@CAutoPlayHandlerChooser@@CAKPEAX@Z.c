/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x18019C130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180037D30 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180195580 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180199AD8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1802E238C (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *a1)
{
  struct ISystemToastPrompt **v1; // r14
  struct ISystemToastPrompt *v3; // rdi
  int (__fastcall *v4)(struct ISystemToastPrompt *, __int64, __int64 *); // rbx
  struct ISystemToastPrompt *v5; // rdi
  int (__fastcall *v6)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rbx
  struct ISystemToastPrompt *v7; // rdi
  int (__fastcall *v8)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rbx
  const unsigned __int16 *v9; // rdx
  struct ISystemToastPrompt *v10; // rdi
  int (__fastcall *v11)(struct ISystemToastPrompt *, __int64, HSTRING, int *); // rbx
  HSTRING *v12; // rax
  HWND v13; // rcx
  WPARAM v14; // r8
  UINT v15; // edx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-30h] BYREF

  v1 = (struct ISystemToastPrompt **)(a1 + 216);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a1 + 27);
  if ( (int)GetSystemToastPrompt(v1) >= 0 )
  {
    v3 = *v1;
    v17 = 0LL;
    v4 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v3 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    if ( v4(v3, 5LL, &v17) >= 0 )
    {
      v5 = *v1;
      v6 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)*v1 + 56LL);
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        *((const WCHAR **)a1 + 31));
      if ( v6(v5, v17, 1LL, string[0]) >= 0 )
      {
        v7 = *v1;
        v8 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)*v1 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)string,
          *((const WCHAR **)a1 + 32));
        if ( v8(v7, v17, 2LL, string[0]) >= 0 )
        {
          v10 = *v1;
          *((_DWORD *)a1 + 34) = 1;
          v11 = *(int (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v10 + 32LL);
          v12 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v9);
          if ( v11(v10, v17, *v12, &v18) >= 0 )
          {
            v13 = (HWND)*((_QWORD *)a1 + 28);
            if ( v18 )
            {
              v14 = v18;
              v15 = 1031;
            }
            else
            {
              SetForegroundWindow(v13);
              v13 = (HWND)*((_QWORD *)a1 + 28);
              v14 = 0LL;
              v15 = 1030;
            }
            PostMessageW(v13, v15, v14, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  }
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)a1);
  return 0LL;
}
