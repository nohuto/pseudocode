/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CEB48
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800D73F0 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, __int64 a2)
{
  __int128 i; // rdi
  unsigned __int64 v4; // r8
  char **v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char result; // al
  unsigned __int64 v9; // rdx
  char *v10[2]; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-18h]
  unsigned __int64 v12; // [rsp+40h] [rbp-10h]

  for ( i = xmmword_18033CDB0; ; *(_QWORD *)&i = i + 32 )
  {
    if ( (_QWORD)i == *((_QWORD *)&i + 1) )
    {
      v7 = *(_QWORD *)(a2 + 24);
      if ( v7 >= 8 )
        std::_Deallocate<16,0>(*(char **)a2, 2 * v7 + 2);
      result = 0;
      goto LABEL_16;
    }
    std::wstring::wstring(v10, i);
    v4 = v11;
    if ( *(_QWORD *)(a2 + 16) < v11 )
      v4 = *(_QWORD *)(a2 + 16);
    v5 = v10;
    if ( v12 >= 8 )
      v5 = (char **)v10[0];
    v6 = (char *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v6 = *(char **)a2;
    if ( !(unsigned int)_o__wcsnicmp(v6, v5, v4) )
      break;
    if ( v12 >= 8 )
      std::_Deallocate<16,0>(v10[0], 2 * v12 + 2);
  }
  if ( v12 >= 8 )
    std::_Deallocate<16,0>(v10[0], 2 * v12 + 2);
  v11 = 0LL;
  v12 = 7LL;
  LOWORD(v10[0]) = 0;
  v9 = *(_QWORD *)(a2 + 24);
  if ( v9 >= 8 )
    std::_Deallocate<16,0>(*(char **)a2, 2 * v9 + 2);
  result = 1;
LABEL_16:
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
