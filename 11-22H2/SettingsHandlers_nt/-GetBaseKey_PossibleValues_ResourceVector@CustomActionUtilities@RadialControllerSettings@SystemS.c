/*
 * XREFs of ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801FE728
 * Callers:
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801FE78C (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801FEDE0 (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x1801FE0B4 (--$_Emplace_reallocate@AEBQEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAPEAPEBGQEAPEBGAEBQE.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // ebx
  wchar_t **v6; // r8
  _BYTE *v7; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = 0;
  try
  {
    while ( (unsigned __int64)v5 < 0x4A )
    {
      v6 = &(&off_1802B30E8)[2 * v5];
      v7 = *(_BYTE **)(a1 + 8);
      if ( v7 == *(_BYTE **)(a1 + 16) )
      {
        std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
          (const void **)a1,
          v7,
          v6);
      }
      else
      {
        *(_QWORD *)v7 = *v6;
        *(_QWORD *)(a1 + 8) += 8LL;
      }
      ++v5;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                           a4);
  }
  return result;
}
