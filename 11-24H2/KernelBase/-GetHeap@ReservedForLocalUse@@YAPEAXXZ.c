/*
 * XREFs of ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C
 * Callers:
 *     ??$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA?AV?$unique_ptr@VExtendedPackagedAppContext@@U?$default_delete@VExtendedPackagedAppContext@@@wistd@@@wistd@@XZ @ 0x180004910 (--$make_unique_nothrow@VExtendedPackagedAppContext@@$$V@wil@@YA-AV-$unique_ptr@VExtendedPackaged.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18002BF10 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x180073F20 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 *     AppXGetPackageSid @ 0x180077450 (AppXGetPackageSid.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180080750 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180081B94 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x180082160 (--$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA-AV-$unique_ptr@UProcessTestData@de.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180082A0C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x18008389C (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180085574 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x1800B2074 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x1800E43CC (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ReservedForLocalUse::GetHeap(ReservedForLocalUse *this)
{
  PVOID result; // rax

  result = ReservedForLocalUse::heap;
  if ( !ReservedForLocalUse::heap )
  {
    result = NtCurrentPeb()->ProcessHeap;
    ReservedForLocalUse::heap = result;
  }
  return result;
}
