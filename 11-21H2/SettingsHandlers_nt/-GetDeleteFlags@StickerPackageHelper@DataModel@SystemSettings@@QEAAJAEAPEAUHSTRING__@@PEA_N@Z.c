/*
 * XREFs of ?GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z @ 0x1800BE7AC
 * Callers:
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800BBEE0 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::GetDeleteFlags(
        SystemSettings::DataModel::StickerPackageHelper *this,
        HSTRING *a2,
        bool *a3)
{
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v5; // r8
  char **v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r11
  __int64 v13; // rsi
  __int64 v14; // r11
  char *v16[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-38h]
  unsigned __int64 v18; // [rsp+38h] [rbp-30h]

  *a3 = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*a2, 0LL);
  v5 = -1LL;
  v17 = 0LL;
  v18 = 7LL;
  LOWORD(v16[0]) = 0;
  do
    ++v5;
  while ( StringRawBuffer[v5] );
  std::wstring::assign(v16, StringRawBuffer, v5);
  v6 = v16;
  v7 = v18;
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0LL;
  if ( v18 >= 8 )
    v6 = (char **)v16[0];
  if ( 2 * v17 )
  {
    do
    {
      v10 = *((unsigned __int8 *)v6 + v9++);
      v8 = 0x100000001B3LL * (v10 ^ v8);
    }
    while ( v9 < 2 * v17 );
  }
  v11 = 2 * (qword_18033CC70 & v8);
  v12 = *(_QWORD *)(qword_18033CC58 + 8 * v11 + 8);
  if ( v12 == qword_18033CC48 )
    goto LABEL_13;
  v13 = *(_QWORD *)(qword_18033CC58 + 8 * v11);
  while ( !std::operator==<unsigned short>((char *)v16, (_QWORD *)(v12 + 16)) )
  {
    if ( v14 == v13 )
      goto LABEL_13;
    v12 = *(_QWORD *)(v14 + 8);
  }
  if ( !v14 )
LABEL_13:
    v14 = qword_18033CC48;
  if ( v14 != qword_18033CC48 && *(_BYTE *)(*(_QWORD *)(v14 + 48) + 280LL) )
    *a3 = 1;
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(v16[0], 2 * v7 + 2);
  return 0LL;
}
