/*
 * XREFs of ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180107758
 * Callers:
 *     ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801072A0 (-GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x180106A2C (--$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-A.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderPicker(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        struct IInspectable **a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IInspectable **); // rcx
  RTL_SRWLOCK **v5; // rax
  RTL_SRWLOCK *v6; // rdx
  __int64 v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  __int64 result; // rax
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 30);
  if ( v4 )
    return (**v4)(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
  v5 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CBackgroundFolderPicker,>(&v10);
  v6 = 0LL;
  if ( &v11 != (char *)v5 )
  {
    v6 = *v5;
    *v5 = 0LL;
  }
  v7 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 2))(v8);
  }
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*((_QWORD *)this + 30);
  result = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
    return (**v4)(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
  return result;
}
