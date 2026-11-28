/*
 * XREFs of ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x1802820D8
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282270 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026C928 (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18027E5AC (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

char __fastcall CImmersiveOpenWithUI::_CaptureHintAppInfoAndReportIfPresent(HSTRING *this)
{
  char *v1; // r15
  char v3; // si
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, HSTRING *); // rdi
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, HSTRING *); // rbx
  __int64 v8; // rdi
  int (__fastcall *v9)(__int64, HSTRING *); // rbx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)(this + 35);
  v3 = 0;
  v11 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 35,
              &v11) < 0
    || (v4 = v11,
        v5 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL),
        WindowsDeleteString(this[201]),
        this[201] = 0LL,
        v5(v4, this + 201) < 0)
    || (int)Windows::Internal::String::Initialize(this + 202, &pszDefault, 0) < 0
    || WindowsIsStringEmpty(this[201]) )
  {
    v6 = *(_QWORD *)v1;
    v7 = *(int (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)v1 + 88LL);
    WindowsDeleteString(this[201]);
    this[201] = 0LL;
    if ( v7(v6, this + 201) >= 0 )
    {
      v8 = *(_QWORD *)v1;
      v9 = *(int (__fastcall **)(__int64, HSTRING *))(**(_QWORD **)v1 + 104LL);
      WindowsDeleteString(this[202]);
      this[202] = 0LL;
      if ( v9(v8, this + 202) >= 0 && !WindowsIsStringEmpty(this[201]) && !WindowsIsStringEmpty(this[202]) )
        v3 = 1;
    }
  }
  else
  {
    v3 = 1;
    *((_BYTE *)this + 553) = 1;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v3;
}
