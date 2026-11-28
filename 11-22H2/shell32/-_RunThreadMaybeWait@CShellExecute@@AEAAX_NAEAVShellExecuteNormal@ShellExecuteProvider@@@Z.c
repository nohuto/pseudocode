/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AEAAX_NAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFAA0
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800844C8 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ @ 0x180085614 (--1ShellExecuteNormal@ShellExecuteProvider@@QEAA@XZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x1800CD6B0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800D0128 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     IsOleInitializePresent @ 0x1800F4CD4 (IsOleInitializePresent.c)
 *     ??0?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800FD224 (--0-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0.c)
 *     ??4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800FD7C4 (--4ShellExecuteNormal@ShellExecuteProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Split@ShellExecuteNormal@ShellExecuteProvider@@QEAA?AV12@XZ @ 0x1800FEED8 (-Split@ShellExecuteNormal@ShellExecuteProvider@@QEAA-AV12@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ @ 0x1800FFCDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall CShellExecute::_RunThreadMaybeWait(
        CShellExecute *this,
        char a2,
        struct ShellExecuteProvider::ShellExecuteNormal *a3)
{
  int v6; // ebx
  HANDLE *v7; // rsi
  _QWORD *v8; // rax
  char v9; // al
  HWND v10; // rcx
  DWORD LastError; // eax
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+170h] [rbp+70h] BYREF
  HANDLE hObject; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v15[2]; // [rsp+2B8h] [rbp+1B8h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = (HANDLE *)((char *)this + 208);
  if ( a2 )
    *v7 = CreateEventW(0LL, 0, 0, 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56197649>::GetImpl'::`2'::impl) )
  {
    v8 = ShellExecuteProvider::ShellExecuteNormal::Split((__int64)a3, v13);
    wil::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ShellExecuteProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v12,
      (__int64)v8,
      0);
    v12[0] = &ShellExecuteProvider::ShellExecuteNormal::`vftable';
    ShellExecuteProvider::ShellExecuteNormal::operator=((__int64)this + 232, (__int64)v12);
    ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v12);
    ShellExecuteProvider::ShellExecuteNormal::~ShellExecuteNormal((ShellExecuteProvider::ShellExecuteNormal *)v13);
  }
  if ( (!a2 || *v7)
    && (v9 = IsOleInitializePresent(),
        SHCreateThreadWithHandle(
          (LPTHREAD_START_ROUTINE)lambda_4ebb6de4933127d2c19d7a195fba0fb0_::_lambda_invoker_cdecl_,
          this,
          v9 != 0 ? 2420 : 380,
          0LL,
          &hObject)) )
  {
    if ( *v7 )
    {
      v15[0] = *v7;
      v15[1] = hObject;
      SHProcessMessagesUntilEventsEx(v10, v15, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)this + 40) = LastError;
    LOBYTE(v6) = LastError != 0;
    *((_DWORD *)this + 50) = v6;
    CShellExecute::Release(this);
  }
}
