/*
 * XREFs of ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18016EDAC
 * Callers:
 *     ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E960 (-GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x18016E014 (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        struct IInspectable **a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IInspectable **); // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  char v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 30);
  if ( v4 )
    return (**v4)(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
  v5 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CBackgroundFolderPicker,>(&v11);
  v6 = 0LL;
  if ( &v10 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
  }
  v7 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 30);
  result = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
    return (**v4)(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
  return result;
}
