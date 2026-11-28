/*
 * XREFs of ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801FEED0
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E8E70 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x1801FE0B4 (--$_Emplace_reallocate@AEBQEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQE.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x1801FEC60 (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(
        struct IInspectable **a1)
{
  _BYTE *v2; // r8
  int v3; // ebx
  _BYTE *v4; // rdx
  const char *v5; // r9
  int PossibleValues; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v9 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v3 = 0;
  v4 = 0LL;
  while ( v3 < 8 )
  {
    if ( v4 == v2 )
    {
      try
      {
        std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
          (const void **)&v9,
          v4,
          &(&off_18037ECF0)[3 * v3]);
        v2 = v10;
        v4 = (_BYTE *)*((_QWORD *)&v9 + 1);
      }
      catch ( ... )
      {
        v7 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0xF2,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
               v5);
        goto LABEL_9;
      }
    }
    else
    {
      *(_QWORD *)v4 = (&off_18037ECF0)[3 * v3];
      v4 += 8;
      *((_QWORD *)&v9 + 1) = v4;
    }
    ++v3;
  }
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)v9,
                     (__int64)&v4[-v9] >> 3,
                     a1);
  v7 = PossibleValues;
  if ( PossibleValues >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
LABEL_9:
  std::vector<void *>::_Tidy((__int64)&v9);
  return v7;
}
