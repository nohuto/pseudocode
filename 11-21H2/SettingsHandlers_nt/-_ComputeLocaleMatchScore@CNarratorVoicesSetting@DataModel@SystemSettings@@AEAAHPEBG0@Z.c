/*
 * XREFs of ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18007C5F0
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007D99C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004C138 (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r8
  void **v6; // r14
  char *v7; // rsi
  void **v8; // rax
  unsigned __int64 v9; // r13
  void **v10; // r15
  void **v11; // rbx
  unsigned __int64 v12; // rdi
  signed __int64 v13; // r14
  void **v14; // r15
  char *v15; // r12
  unsigned __int64 v16; // r14
  void **v17; // rcx
  void **v18; // rbx
  signed __int64 v19; // r15
  void **v20; // rsi
  unsigned __int64 v21; // r11
  unsigned __int64 v23; // r8
  void **v24; // rdx
  unsigned __int64 v25; // r8
  void **v26; // rdx
  unsigned __int64 v27; // r8
  void **v28; // rdx
  void **v29; // rdx
  void *v30[2]; // [rsp+28h] [rbp-A1h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-91h]
  unsigned __int64 v32; // [rsp+40h] [rbp-89h]
  void *Src[2]; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-71h]
  unsigned __int64 v35; // [rsp+60h] [rbp-69h]
  char *v36[3]; // [rsp+68h] [rbp-61h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp-49h]
  char *v38[3]; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int64 v39; // [rsp+A0h] [rbp-29h]
  char *v40[3]; // [rsp+A8h] [rbp-21h] BYREF
  unsigned __int64 v41; // [rsp+C0h] [rbp-9h]
  char *v42[3]; // [rsp+C8h] [rbp-1h] BYREF
  unsigned __int64 v43; // [rsp+E0h] [rbp+17h]

  v34 = 0LL;
  v35 = 7LL;
  LOWORD(Src[0]) = 0;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  std::wstring::assign((char **)Src, a2, v5);
  v31 = 0LL;
  v32 = 7LL;
  LOWORD(v30[0]) = 0;
  do
    ++v4;
  while ( a3[v4] );
  std::wstring::assign((char **)v30, a3, v4);
  v6 = Src;
  v7 = (char *)Src[0];
  if ( v35 >= 8 )
    v6 = (void **)Src[0];
  v8 = Src;
  if ( v35 >= 8 )
    v8 = (void **)Src[0];
  v9 = v34;
  v10 = (void **)((char *)v8 + 2 * v34);
  v11 = Src;
  if ( v35 >= 8 )
    v11 = (void **)Src[0];
  v12 = 2LL;
  if ( v11 != v10 )
  {
    v13 = (char *)v6 - (char *)v11;
    do
    {
      *(_WORD *)((char *)v11 + v13) = _o_towlower(*(unsigned __int16 *)v11);
      v11 = (void **)((char *)v11 + 2);
    }
    while ( v11 != v10 );
    v9 = v34;
    v7 = (char *)Src[0];
  }
  v14 = v30;
  v15 = (char *)v30[0];
  v16 = v32;
  if ( v32 >= 8 )
    v14 = (void **)v30[0];
  v17 = v30;
  if ( v32 >= 8 )
    v17 = (void **)v30[0];
  v18 = v30;
  if ( v32 >= 8 )
    v18 = (void **)v30[0];
  if ( v18 != (void **)((char *)v17 + 2 * v31) )
  {
    v19 = (char *)v14 - (char *)v18;
    v20 = (void **)((char *)v17 + 2 * v31);
    do
    {
      *(_WORD *)((char *)v18 + v19) = _o_towlower(*(unsigned __int16 *)v18);
      v18 = (void **)((char *)v18 + 2);
    }
    while ( v18 != v20 );
    v9 = v34;
    v7 = (char *)Src[0];
    v16 = v32;
    v15 = (char *)v30[0];
  }
  if ( std::operator==<unsigned short>((char *)Src, v30) )
  {
    if ( v16 >= 8 )
    {
      std::_Deallocate<16,0>(v15, 2 * v16 + 2);
      v21 = v35;
      v7 = (char *)Src[0];
    }
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30[0]) = 0;
    if ( v21 >= 8 )
      std::_Deallocate<16,0>(v7, 2 * v21 + 2);
    return 100LL;
  }
  v38[2] = 0LL;
  v39 = 7LL;
  LOWORD(v38[0]) = 0;
  v23 = 2LL;
  if ( v9 < 2 )
    v23 = v9;
  v24 = Src;
  if ( v21 >= 8 )
    v24 = (void **)v7;
  std::wstring::assign(v38, v24, v23);
  v36[2] = 0LL;
  v37 = 7LL;
  LOWORD(v36[0]) = 0;
  v25 = 2LL;
  if ( v31 < 2 )
    v25 = v31;
  v26 = v30;
  if ( v32 >= 8 )
    v26 = (void **)v30[0];
  std::wstring::assign(v36, v26, v25);
  if ( std::operator==<unsigned short>((char *)v38, v36) )
  {
    if ( v37 >= 8 )
      std::_Deallocate<16,0>(v36[0], 2 * v37 + 2);
    if ( v39 >= 8 )
      std::_Deallocate<16,0>(v38[0], 2 * v39 + 2);
    if ( v32 >= 8 )
      std::_Deallocate<16,0>((char *)v30[0], 2 * v32 + 2);
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30[0]) = 0;
    if ( v35 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v35 + 2);
    return 20LL;
  }
  v42[2] = 0LL;
  v43 = 7LL;
  LOWORD(v42[0]) = 0;
  if ( v34 < 3 )
  {
LABEL_87:
    std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
    JUMPOUT(0x18007CAFFLL);
  }
  v27 = 2LL;
  if ( v34 - 3 < 2 )
    v27 = v34 - 3;
  v28 = Src;
  if ( v35 >= 8 )
    v28 = (void **)Src[0];
  std::wstring::assign(v42, (char *)v28 + 6, v27);
  v40[2] = 0LL;
  v41 = 7LL;
  LOWORD(v40[0]) = 0;
  if ( v31 < 3 )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
    goto LABEL_87;
  }
  if ( v31 - 3 < 2 )
    v12 = v31 - 3;
  v29 = v30;
  if ( v32 >= 8 )
    v29 = (void **)v30[0];
  std::wstring::assign(v40, (char *)v29 + 6, v12);
  if ( std::operator==<unsigned short>((char *)v42, v40) )
  {
    if ( v41 >= 8 )
      std::_Deallocate<16,0>(v40[0], 2 * v41 + 2);
    if ( v43 >= 8 )
      std::_Deallocate<16,0>(v42[0], 2 * v43 + 2);
    if ( v37 >= 8 )
      std::_Deallocate<16,0>(v36[0], 2 * v37 + 2);
    if ( v39 >= 8 )
      std::_Deallocate<16,0>(v38[0], 2 * v39 + 2);
    if ( v32 >= 8 )
      std::_Deallocate<16,0>((char *)v30[0], 2 * v32 + 2);
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30[0]) = 0;
    if ( v35 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v35 + 2);
    return 10LL;
  }
  else
  {
    if ( v41 >= 8 )
      std::_Deallocate<16,0>(v40[0], 2 * v41 + 2);
    if ( v43 >= 8 )
      std::_Deallocate<16,0>(v42[0], 2 * v43 + 2);
    if ( v37 >= 8 )
      std::_Deallocate<16,0>(v36[0], 2 * v37 + 2);
    if ( v39 >= 8 )
      std::_Deallocate<16,0>(v38[0], 2 * v39 + 2);
    if ( v32 >= 8 )
      std::_Deallocate<16,0>((char *)v30[0], 2 * v32 + 2);
    v31 = 0LL;
    v32 = 7LL;
    LOWORD(v30[0]) = 0;
    if ( v35 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v35 + 2);
    return 0LL;
  }
}
