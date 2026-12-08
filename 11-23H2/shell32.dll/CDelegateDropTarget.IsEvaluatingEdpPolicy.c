/*
 * XREFs of ?IsEvaluatingEdpPolicy@CDelegateDropTarget@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDelegateDropTarget::IsEvaluatingEdpPolicy(CDelegateDropTarget *this, int *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID v11[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v10 = 0LL;
  if ( v3 )
  {
    v4 = **v3;
    v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v10, v11);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
    v6 = v4(v3, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, v5);
    if ( v6 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, a2);
      v7 = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          377LL,
          (__int64)"shell\\lib\\droptgt.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        375LL,
        (__int64)"shell\\lib\\droptgt.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  v7 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  return v7;
}
