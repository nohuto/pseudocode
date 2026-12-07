/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQEBG@Z
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdx
  const char *v11; // r9
  void *v12; // rdi
  int PossibleValues; // eax
  unsigned int v14; // esi
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v18; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)&v15,
                                            a2,
                                            a3,
                                            a4);
  v6 = BaseKey_PossibleValues_ResourceVector;
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( (_QWORD)v15 )
    {
      std::_Deallocate<16,0>((void *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return v6;
  }
  v8 = *((_QWORD *)&v15 + 1);
  v9 = v16;
  if ( *((_QWORD *)&v15 + 1) == v16 )
  {
    try
    {
      std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
        (__int64)&v15,
        *((_BYTE **)&v15 + 1),
        &off_1803EB7B0);
      v9 = v16;
      v10 = *((_QWORD *)&v15 + 1);
    }
    catch ( ... )
    {
      v18 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x115,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
              v11);
      if ( (_QWORD)v15 )
      {
        std::_Deallocate<16,0>((void *)v15, (v16 - v15) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      return v18;
    }
  }
  else
  {
    **((_QWORD **)&v15 + 1) = off_1803EB7B0;
    v10 = v8 + 8;
    *((_QWORD *)&v15 + 1) = v10;
  }
  v12 = (void *)v15;
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)v15,
                     (v10 - (__int64)v15) >> 3,
                     a1);
  v14 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v12 )
    {
      std::_Deallocate<16,0>(v12, (v9 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      279LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v12 )
    {
      std::_Deallocate<16,0>(v12, (v9 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return v14;
  }
}
