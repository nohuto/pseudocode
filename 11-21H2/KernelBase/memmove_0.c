/*
 * XREFs of memmove_0 @ 0x1800C6063
 * Callers:
 *     SHRegGetUSValueA @ 0x180004A40 (SHRegGetUSValueA.c)
 *     SHRegQueryUSValueA @ 0x180004BE0 (SHRegQueryUSValueA.c)
 *     PathQuoteSpacesW @ 0x180006540 (PathQuoteSpacesW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18000B8F0 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001B344 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     StrTrimW @ 0x18003D0A0 (StrTrimW.c)
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoA @ 0x180051DB0 (GetLocaleInfoA.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@QEAU123@0U?$less@X@0@@Z @ 0x180061C80 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     PathUnquoteSpacesW @ 0x180062BC0 (PathUnquoteSpacesW.c)
 *     SHRegGetUSValueW @ 0x18006AAC0 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x18006AC80 (SHRegQueryUSValueW.c)
 *     GetKeyPath @ 0x180074A7C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x18007A59C (RemoveCtrlHandler.c)
 *     CreateHardLinkW @ 0x1800836A0 (CreateHardLinkW.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800844A0 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800854CC (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     GetLongPathNameW @ 0x180088A70 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800893B0 (GetShortPathNameW.c)
 *     GetTempFileNameW @ 0x180091C60 (GetTempFileNameW.c)
 *     GetFinalPathNameByHandleW @ 0x180092920 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x180092C04 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180092CDC (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180092DB4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CopyRectangle @ 0x1800B39C4 (CopyRectangle.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C2FD8 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800C3648 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800C4BEC (BaseRegEnumValueOld.c)
 *     GetThreadDescription @ 0x1800CE9F0 (GetThreadDescription.c)
 *     StrTrimA @ 0x1800FCE00 (StrTrimA.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x1801022D8 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 *     GetLongPathNameA @ 0x1801114E0 (GetLongPathNameA.c)
 *     PathQuoteSpacesA @ 0x180113790 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x180113940 (PathUnquoteSpacesA.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x18011F1FC (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 *     ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18011FBD8 (-Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180121F80 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x180122028 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x18013E774 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x18013E864 (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x18013F734 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140D84 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140DF0 (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x180140E5C (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     BaseFindFirstDevice @ 0x18014C1E4 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
