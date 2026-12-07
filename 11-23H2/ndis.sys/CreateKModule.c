/*
 * XREFs of CreateKModule
 * Callers:
 *     ?ReferenceKModule@KLoader@@AEAAJU_GUID@@PEAPEAUKModule@@@Z
 * Callees:
 *     ??$make_unique_nothrow@UKModule@@AEAU_GUID@@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AV?$unique_ptr@UKModule@@U?$default_delete@UKModule@@@wistd@@@wistd@@AEAU_GUID@@$$QEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@2@@Z
 *     ??1?$unique_ptr@UKModule@@U?$default_delete@UKModule@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     BuildServicePath
 *     GetModuleServiceName
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall CreateKModule(unsigned int *a1, char **a2)
{
  unsigned int ModuleServiceName; // ebx
  PVOID v6; // rbx
  unsigned int v7; // edi
  PVOID v8; // rcx
  PVOID v9; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  char *v11[2]; // [rsp+40h] [rbp-10h] BYREF

  v9 = 0LL;
  ModuleServiceName = GetModuleServiceName(a1, &v9);
  if ( ModuleServiceName )
  {
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(&v9);
    return ModuleServiceName;
  }
  v6 = v9;
  P = 0LL;
  v7 = BuildServicePath((PCUNICODE_STRING)v9, &P);
  if ( v7 )
  {
    goto LABEL_8;
  }
  wil::make_unique_nothrow<KModule,_GUID &,wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>(
    (__int64 *)v11,
    a1,
    (__int64 *)&P);
  if ( !v11[0] )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x13u,
        (LPGUID)&WPP_9f41e74d39a236f7fb97fc9dca66f2cd_Traceguids);
    }
    wistd::unique_ptr<KModule,wistd::default_delete<KModule>>::~unique_ptr<KModule,wistd::default_delete<KModule>>(v11);
    v7 = -1073741670;
LABEL_8:
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>(&P);
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::~unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>(&v9);
    return v7;
  }
  v8 = P;
  *a2 = v11[0];
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'rtSK');
  }
  return 0LL;
}
