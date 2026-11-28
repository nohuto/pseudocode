/*
 * XREFs of ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x18029FB6C
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ @ 0x180298538 (-_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ.c)
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x180298714 (-_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z.c)
 * Callees:
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180117DA4 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z @ 0x18029F650 (-HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z.c)
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z @ 0x1802A1054 (-StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall input_profile_settings::ParseCustomString(
        input_profile_settings *this,
        __int64 a2,
        struct _GUID *a3,
        struct _GUID *a4,
        struct _GUID *a5)
{
  const unsigned __int16 *v7; // r14
  unsigned int v9; // ebx
  struct _GUID *v10; // r15
  __int64 v11; // rdi
  __int16 v12; // ax
  HRESULT v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rcx
  __int64 v17; // rdi
  input_profile_settings *v18; // rcx
  int v19; // r9d
  unsigned int v21[4]; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+70h] [rbp+8h] BYREF

  v7 = (const unsigned __int16 *)a2;
  v9 = 0;
  if ( !this )
  {
    v9 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v9;
    v19 = 389;
    goto LABEL_44;
  }
  if ( !a2 )
  {
    v9 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v9;
    v19 = 390;
    goto LABEL_44;
  }
  if ( !a3 )
  {
    v9 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v9;
    v19 = 391;
    goto LABEL_44;
  }
  if ( !a4 )
  {
    v9 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v9;
    v19 = 392;
    goto LABEL_44;
  }
  v10 = a5;
  if ( !a5 )
  {
    v9 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return v9;
    v19 = 393;
    goto LABEL_44;
  }
  *(_QWORD *)a2 = 0LL;
  LODWORD(v11) = 0;
  v10->Data1 = 0;
  *a3 = GUID_NULL;
  *a4 = GUID_NULL;
  v12 = *(_WORD *)this;
  if ( *(_WORD *)this != 123 )
  {
    if ( !v12 )
      goto LABEL_28;
    do
    {
      if ( v12 == 58 )
        break;
      v11 = (unsigned int)(v11 + 1);
      v12 = *((_WORD *)this + v11);
    }
    while ( v12 );
    a2 = (unsigned int)v11;
    if ( !(_DWORD)v11 )
    {
LABEL_28:
      v9 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v9;
      v19 = 409;
      goto LABEL_44;
    }
    string = 0LL;
    v13 = WindowsCreateString((PCNZWCH)this, v11, &string);
    v9 = v13;
    if ( v13 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v15, v14, "input_profile_settings::ParseCustomString", 412, v13);
      return v9;
    }
    v9 = CompactTagFromBcp47Internal(string, v7);
    WindowsDeleteString(string);
    if ( !*(_QWORD *)v7 )
    {
      v9 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v9;
      v19 = 415;
      goto LABEL_44;
    }
    if ( *((_WORD *)this + (unsigned int)v11) == 58 )
      LODWORD(v11) = v11 + 1;
  }
  v16 = (const unsigned __int16 *)((char *)this + 2 * (unsigned int)v11);
  if ( *v16 == 123 )
  {
    if ( StringToCLSIDNonNullTerminate(v16, a3) )
    {
      v17 = (unsigned int)(v11 + 38);
      if ( StringToCLSIDNonNullTerminate((const unsigned __int16 *)this + v17, a4) )
      {
        v11 = (unsigned int)(v17 + 38);
        if ( *((_WORD *)this + v11) == 58 )
          LODWORD(v11) = v11 + 1;
        goto LABEL_22;
      }
      v9 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v9;
      v19 = 430;
    }
    else
    {
      v9 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v9;
      v19 = 428;
    }
LABEL_44:
    McTemplateU0sqq_EventWriteTransfer((__int64)this, a2, "input_profile_settings::ParseCustomString", v19, 87);
    return v9;
  }
LABEL_22:
  v18 = (input_profile_settings *)((char *)this + 2 * (unsigned int)v11);
  if ( *(_WORD *)v18 )
  {
    LODWORD(string) = 0;
    v21[0] = 0;
    if ( input_profile_settings::HexStringToUint(v18, (unsigned __int16 *)&string, v21, &a4->Data1)
      && (_DWORD)string == 8 )
    {
      v10->Data1 = v21[0];
    }
  }
  return v9;
}
