/*
 * XREFs of ?SuppressToastPopup@@YAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1803B9964
 * Callers:
 *     CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___ @ 0x1803B58F8 (CreateAndShowNotification__lambda_5434e94c20097353ebb53d3f1177cc81___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SuppressToastPopup(
        __int64 (__fastcall ***a1)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *))
{
  __int64 (__fastcall **v1)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v3)(struct Windows::UI::Notifications::IToastNotification *, GUID *, __int64 *); // rbx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v10 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v4 = v3((struct Windows::UI::Notifications::IToastNotification *)a1, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v10);
  v6 = v4;
  if ( v4 >= 0 )
  {
    LOBYTE(v5) = 1;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 80LL))(v10, v5);
    v6 = v4;
    if ( v4 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 300LL;
  }
  else
  {
    v7 = 296LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v6;
}
