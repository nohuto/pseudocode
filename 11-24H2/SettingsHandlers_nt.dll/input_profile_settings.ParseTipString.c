/*
 * XREFs of ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NXZ
 *     ?Bcp47NameToLangidAndTag@input_profile_settings@@YAJPEAUHSTRING__@@PEAGPEA_K@Z
 *     ?GetTsfImeDefaultLayout@input_profile_settings@@YAIG@Z
 *     ?HexStringToUint@input_profile_settings@@YA_NPEBGPEAI1@Z
 *     ?StringToCLSIDNonNullTerminate@@YAPEBGPEBGPEAU_GUID@@@Z
 *     ?ValidateHotKey@input_profile_settings@@YAKK@Z
 *     __security_check_cookie
 *     McTemplateU0sqq_EventWriteTransfer
 */

__int64 __fastcall input_profile_settings::ParseTipString(
        input_profile_settings *this,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        struct _GUID *a5,
        struct _GUID *a6,
        unsigned __int64 *a7,
        bool *a8,
        unsigned int *a9,
        const unsigned __int16 **a10,
        unsigned int *a11)
{
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // r13d
  __int16 v15; // r14
  bool v16; // al
  unsigned int *v17; // r9
  __int64 v18; // rdi
  unsigned __int16 unused; // r15
  int v20; // r9d
  HRESULT v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 *v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdi
  input_profile_settings *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  unsigned int *v30; // r9
  __int64 v31; // rdi
  unsigned int v32; // r14d
  __int64 v33; // r12
  input_profile_settings *v34; // rcx
  unsigned int *v35; // r9
  int TsfImeDefaultLayout; // r12d
  __int64 v37; // rdi
  struct _GUID v38; // xmm0
  struct _GUID *v39; // rcx
  struct _GUID v40; // xmm1
  unsigned int *v41; // rdx
  char *v42; // rcx
  _DWORD *v43; // r14
  unsigned int v44; // eax
  char v46; // [rsp+30h] [rbp-A1h]
  HSTRING string; // [rsp+38h] [rbp-99h] BYREF
  HSTRING__ v48; // [rsp+40h] [rbp-91h] BYREF
  unsigned int v49; // [rsp+44h] [rbp-8Dh] BYREF
  unsigned int v50; // [rsp+48h] [rbp-89h] BYREF
  unsigned int v51; // [rsp+4Ch] [rbp-85h] BYREF
  unsigned __int16 v52[4]; // [rsp+50h] [rbp-81h] BYREF
  unsigned __int16 *v53; // [rsp+58h] [rbp-79h]
  unsigned __int16 *v54; // [rsp+60h] [rbp-71h]
  unsigned int *v55; // [rsp+68h] [rbp-69h]
  struct _GUID *v56; // [rsp+70h] [rbp-61h]
  struct _GUID *v57; // [rsp+78h] [rbp-59h]
  unsigned int *v58; // [rsp+80h] [rbp-51h]
  const unsigned __int16 **v59; // [rsp+88h] [rbp-49h]
  unsigned __int64 *v60; // [rsp+90h] [rbp-41h]
  bool *v61; // [rsp+98h] [rbp-39h]
  unsigned int *v62; // [rsp+A0h] [rbp-31h]
  struct _GUID v63; // [rsp+A8h] [rbp-29h] BYREF
  struct _GUID v64; // [rsp+B8h] [rbp-19h] BYREF

  v12 = (__int64)a5;
  v60 = a7;
  v13 = 0;
  v61 = a8;
  v14 = 0;
  v58 = a9;
  v59 = a10;
  v62 = a11;
  v55 = a4;
  v54 = a3;
  v53 = (unsigned __int16 *)a2;
  v56 = a5;
  v57 = a6;
  LOWORD(v48.unused) = 0;
  v49 = 0;
  *(_QWORD *)v52 = 0LL;
  v46 = 0;
  v50 = 0;
  v64 = 0LL;
  v63 = 0LL;
  if ( !this )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 222;
      goto LABEL_107;
    }
    return v13;
  }
  v15 = *(_WORD *)this;
  if ( !*(_WORD *)this )
  {
    v13 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer((__int64)a5, a2, "input_profile_settings::ParseTipString", 223, 5);
    }
    return v13;
  }
  if ( !a2 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 224;
      goto LABEL_107;
    }
    return v13;
  }
  if ( !a3 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 225;
      goto LABEL_107;
    }
    return v13;
  }
  if ( !a4 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 226;
      goto LABEL_107;
    }
    return v13;
  }
  if ( !a5 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 227;
      goto LABEL_107;
    }
    return v13;
  }
  if ( !a6 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 228;
      goto LABEL_107;
    }
    return v13;
  }
  v51 = 0;
  LODWORD(string) = 0;
  v16 = input_profile_settings::HexStringToUint(this, (unsigned __int16 *)&v51, (unsigned int *)&string, a4);
  a2 = 3072LL;
  if ( v16 && (LODWORD(v18) = v51, v51 >= 4) && *((_WORD *)this + v51) == 58 )
  {
    unused = (unsigned __int16)string;
    if ( WORD1(string) )
    {
      v13 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v20 = 239;
LABEL_107:
        McTemplateU0sqq_EventWriteTransfer(v12, a2, "input_profile_settings::ParseTipString", v20, 87);
        return v13;
      }
      return v13;
    }
  }
  else
  {
    LODWORD(v18) = 0;
    do
    {
      if ( v15 == 58 )
      {
        break;
      }
      v18 = (unsigned int)(v18 + 1);
      v15 = *((_WORD *)this + v18);
    }
    while ( v15 );
    if ( !*((_WORD *)this + (unsigned int)v18) || !(_DWORD)v18 )
    {
      v13 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v20 = 250;
        goto LABEL_107;
      }
      return v13;
    }
    string = 0LL;
    v21 = WindowsCreateString((PCNZWCH)this, v18, &string);
    v13 = v21;
    if ( v21 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v23, v22, "input_profile_settings::ParseTipString", 253, v21);
      }
      return v13;
    }
    v13 = input_profile_settings::Bcp47NameToLangidAndTag(string, &v48, v52, v24);
    WindowsDeleteString(string);
    if ( (v13 & 0x80000000) != 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v12, v25, "input_profile_settings::ParseTipString", 256, v13);
      }
      return v13;
    }
    unused = v48.unused;
    a2 = 3072LL;
    if ( LOWORD(v48.unused) == 3072 && !*(_QWORD *)v52 )
    {
      v13 = -2147467259;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v12, 3072LL, "input_profile_settings::ParseTipString", 257, 5);
      }
      return v13;
    }
  }
  if ( *((_WORD *)this + (unsigned int)v18) != 58 )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 263;
      goto LABEL_107;
    }
    return v13;
  }
  v26 = (unsigned int)(v18 + 1);
  v27 = (input_profile_settings *)((char *)this + 2 * v26);
  if ( *(_WORD *)v27 != 123 )
  {
    LODWORD(string) = 0;
    if ( !input_profile_settings::HexStringToUint(v27, (unsigned __int16 *)&string, &v49, v17) )
    {
      v13 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v20 = 306;
        goto LABEL_107;
      }
      return v13;
    }
    v31 = (unsigned int)((_DWORD)string + v26);
    v32 = 0;
    if ( unused == 3072 )
    {
      v32 = v31;
    }
    goto LABEL_60;
  }
  if ( unused != 3072 )
  {
    v14 = v26;
  }
  if ( !StringToCLSIDNonNullTerminate((const unsigned __int16 *)v27, &v64) )
  {
    v13 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v20 = 275;
      goto LABEL_107;
    }
    return v13;
  }
  v28 = *(_QWORD *)&v64.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v64.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v28 = *(_QWORD *)v64.Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v28 )
  {
    v29 = (unsigned int)(v26 + 38);
    if ( !StringToCLSIDNonNullTerminate((const unsigned __int16 *)this + v29, &v63) )
    {
      v13 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v20 = 278;
        goto LABEL_107;
      }
      return v13;
    }
    v31 = (unsigned int)(v29 + 38);
    v32 = v31;
    if ( *((_WORD *)this + v31) != 58
      || (v33 = (unsigned int)(v31 + 1), v34 = (input_profile_settings *)((char *)this + 2 * v33), *(_WORD *)v34 == 42)
      || *(_WORD *)v34 == 64 )
    {
      v12 = 3072LL;
      if ( unused == 3072 )
      {
        v13 = -2147024809;
        if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          v20 = 298;
          goto LABEL_107;
        }
        return v13;
      }
      TsfImeDefaultLayout = input_profile_settings::GetTsfImeDefaultLayout((input_profile_settings *)unused);
LABEL_61:
      if ( *((_WORD *)this + v31) == 58 )
      {
        if ( *((_WORD *)this + (unsigned int)(v31 + 1)) == 42 )
        {
          v31 = (unsigned int)(v31 + 2);
          v46 = 1;
        }
        if ( *((_WORD *)this + v31) == 58 && *((_WORD *)this + (unsigned int)(v31 + 1)) == 64 )
        {
          LODWORD(string) = 0;
          v37 = (unsigned int)(v31 + 2);
          if ( !input_profile_settings::HexStringToUint(
                  (input_profile_settings *)((char *)this + 2 * v37),
                  (unsigned __int16 *)&string,
                  &v50,
                  v35) )
          {
            v13 = -2147024809;
            if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
            {
              v20 = 330;
              goto LABEL_107;
            }
            return v13;
          }
          v31 = (unsigned int)((_DWORD)string + v37);
        }
      }
      v38 = v64;
      v39 = v57;
      v40 = v63;
      v41 = v58;
      *v53 = unused;
      *(_DWORD *)v54 = TsfImeDefaultLayout;
      *(struct _GUID *)v55 = v38;
      *v56 = v40;
      *(_QWORD *)&v39->Data1 = *(_QWORD *)v52;
      if ( v41 )
      {
        if ( v14 >= v32 )
        {
          v42 = 0LL;
        }
        else
        {
          v42 = (char *)this + 2 * v14;
        }
        *(_QWORD *)v41 = v42;
      }
      if ( v59 )
      {
        *(_DWORD *)v59 = v32 - v14;
      }
      if ( v60 )
      {
        *(_BYTE *)v60 = v46;
      }
      v43 = v61;
      if ( v61 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl) )
        {
          v44 = input_profile_settings::ValidateHotKey((input_profile_settings *)v50);
        }
        else
        {
          v44 = v50;
        }
        *v43 = v44;
      }
      if ( v62 )
      {
        while ( *((_WORD *)this + v31) == 59 )
        {
          v31 = (unsigned int)(v31 + 1);
        }
        *(_QWORD *)v62 = ((unsigned __int64)this + 2 * v31) & -(__int64)(*((_WORD *)this + v31) != 0);
      }
      return v13;
    }
    LODWORD(string) = 0;
    if ( !input_profile_settings::HexStringToUint(v34, (unsigned __int16 *)&string, &v49, v30) )
    {
      v13 = -2147024809;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        v20 = 289;
        goto LABEL_107;
      }
      return v13;
    }
    v31 = (unsigned int)(v33 + (_DWORD)string);
    v32 = v33 + (_DWORD)string;
LABEL_60:
    TsfImeDefaultLayout = v49;
    goto LABEL_61;
  }
  v13 = -2147024809;
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v20 = 276;
    goto LABEL_107;
  }
  return v13;
}
