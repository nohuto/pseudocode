/*
 * XREFs of ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z @ 0x1802A1054
 * Callers:
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x18029FB6C (-ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z.c)
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z @ 0x18029FE38 (-ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z.c)
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z @ 0x1802A0EB0 (-ParseItemString@@YAPEAV-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z.c)
 * Callees:
 *     ?HexStringToDword@@YAHAEAPEBGAEAKHG@Z @ 0x18029818C (-HexStringToDword@@YAHAEAPEBGAEAKHG@Z.c)
 */

unsigned __int16 *__fastcall StringToCLSIDNonNullTerminate(const unsigned __int16 *a1, struct _GUID *a2)
{
  int v3; // r9d
  int v4; // r8d
  unsigned __int16 v5; // r9
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  unsigned __int16 v9; // r9
  int v10; // r8d
  unsigned __int16 v11; // r9
  int v12; // r8d
  unsigned __int16 v13; // r9
  int v14; // r8d
  unsigned __int16 v15; // r9
  int v16; // r8d
  unsigned int v18; // [rsp+30h] [rbp+10h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp+20h] BYREF

  v18 = 0;
  if ( *a1 != 123 )
    return 0LL;
  v19 = (unsigned __int16 *)(a1 + 1);
  if ( !(unsigned int)HexStringToDword(&v19, &a2->Data1, 8, 0x2Du) )
    return 0LL;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v3 - 41, v3) )
    return 0LL;
  a2->Data2 = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v4, v5) )
    return 0LL;
  a2->Data3 = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, 2, 0) )
    return 0LL;
  a2->Data4[0] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v6, (unsigned __int16)v6 + 43) )
    return 0LL;
  a2->Data4[1] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v7, 0) )
    return 0LL;
  a2->Data4[2] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v8, v9) )
    return 0LL;
  a2->Data4[3] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v10, v11) )
    return 0LL;
  a2->Data4[4] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v12, v13) )
    return 0LL;
  a2->Data4[5] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v14, v15) )
    return 0LL;
  a2->Data4[6] = v18;
  if ( !(unsigned int)HexStringToDword(&v19, &v18, v16, (unsigned __int16)v16 + 123) )
    return 0LL;
  a2->Data4[7] = v18;
  return v19;
}
