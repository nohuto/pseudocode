/*
 * XREFs of ?OnImmersiveShellThreadStart@CImmersiveShellCreationBehavior@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@VCThreadRefHost@@A6AJPEAJPEAPEAUIUnknown@@@Z@wil@@YA?AV?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@A6AJPEAJPEAPEAUIUnknown@@@Z@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateThread@CImmersiveShellCreationBehavior@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     IsOleInitializePresent
 */

__int64 __fastcall CImmersiveShellCreationBehavior::OnImmersiveShellThreadStart(CImmersiveShellCreationBehavior *this)
{
  HRESULT v2; // edi
  CThreadRefHost **unique; // rax
  CThreadRefHost *v4; // rdx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  CThreadRefHost *v6; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CThreadRefHost *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = CImmersiveShellCreationBehavior::ValidateThread((CImmersiveShellCreationBehavior *)((char *)this - 32));
  if ( v2 < 0 )
  {
    v8 = 823LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( *((_BYTE *)this + 16) || !IsOleInitializePresent() )
  {
    goto LABEL_6;
  }
  v2 = OleInitialize(0LL);
  if ( v2 < 0 )
  {
    v8 = 830LL;
    goto LABEL_15;
  }
  *((_BYTE *)this + 16) = 1;
LABEL_6:
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  unique = wil::make_unique_nothrow<CThreadRefHost,long (&)(long *,IUnknown * *)>(&v10);
  v4 = *unique;
  *unique = 0LL;
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = v4;
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
  v6 = v10;
  v10 = 0LL;
  if ( v6 )
  {
    (**(void (__fastcall ***)(CThreadRefHost *, __int64))v6)(v6, 1LL);
  }
  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    842LL,
    (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\immersiveshellbuilder.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
