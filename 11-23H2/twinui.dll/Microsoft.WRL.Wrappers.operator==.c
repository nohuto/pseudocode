/*
 * XREFs of ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 */

bool __fastcall Microsoft::WRL::Wrappers::operator==(Microsoft::WRL::Wrappers::Details **a1, __int64 a2, HSTRING a3)
{
  return (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*a1, *(HSTRING *)(a2 + 24), a3) == 0;
}
