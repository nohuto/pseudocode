/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x1801EE720
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x1801EDE30 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_ResumeCoro$1 @ 0x1801EE180 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_ResumeCoro$1.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ??$_Construct_from_weak@VSaveCustomThemeHelper@Personalization@SystemSettings@@@?$_Ptr_base@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@IEAA_NAEBV?$weak_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@1@@Z @ 0x1801EDB14 (--$_Construct_from_weak@VSaveCustomThemeHelper@Personalization@SystemSettings@@@-$_Ptr_base@VSav.c)
 */

__int64 __fastcall std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !std::_Ptr_base<SystemSettings::Personalization::SaveCustomThemeHelper>::_Construct_from_weak<SystemSettings::Personalization::SaveCustomThemeHelper>(
          a2,
          a1) )
  {
    pExceptionObject = &std::bad_weak_ptr::`vftable';
    v5 = 0LL;
    throw (std::bad_weak_ptr *)&pExceptionObject;
  }
  return v2;
}
