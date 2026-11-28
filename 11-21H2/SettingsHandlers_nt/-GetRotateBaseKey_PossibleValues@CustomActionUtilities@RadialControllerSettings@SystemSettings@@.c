/*
 * XREFs of ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801CCA88
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B2C10 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801CC16C (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801CC800 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v6; // ebx
  char *v8; // rbx
  int PossibleValues; // eax
  unsigned int v10; // edi
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)&v11,
                                            a2,
                                            a3,
                                            a4);
  v6 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector >= 0 )
  {
    v8 = (char *)v11;
    PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                       (const unsigned __int16 **const)v11,
                       (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 3,
                       a1);
    v10 = PossibleValues;
    if ( PossibleValues >= 0 )
    {
      if ( v8 )
        std::_Deallocate<16,0>(v8, (v12 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
        (const char *)(unsigned int)PossibleValues);
      if ( v8 )
        std::_Deallocate<16,0>(v8, (v12 - (_QWORD)v8) & 0xFFFFFFFFFFFFFFF8uLL);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x120,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( (_QWORD)v11 )
      std::_Deallocate<16,0>((char *)v11, (v12 - v11) & 0xFFFFFFFFFFFFFFF8uLL);
    return v6;
  }
}
