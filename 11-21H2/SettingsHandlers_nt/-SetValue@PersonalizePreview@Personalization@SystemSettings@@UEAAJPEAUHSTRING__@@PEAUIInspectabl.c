/*
 * XREFs of ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18012E430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012E84C (-UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::SetValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        HSTRING string,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v6; // rcx
  float v7; // xmm7_4
  float v8; // xmm6_4
  int v9; // eax
  unsigned int v10; // edi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PreviewImageSize", -1, 0) != 2 )
    return 0LL;
  v6 = 0LL;
  v13 = 0LL;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
      &v13);
    v6 = v13;
  }
  if ( !v6 )
  {
LABEL_13:
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    return 0LL;
  }
  v7 = *((float *)this + 78);
  v8 = *((float *)this + 79);
  v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 192LL))(v6, (char *)this + 312);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v7 != *((float *)this + 78) || v8 != *((float *)this + 79) )
      SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(this);
    v6 = v13;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x124,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
    (const char *)(unsigned int)v9);
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return v10;
}
