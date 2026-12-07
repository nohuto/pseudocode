/*
 * XREFs of ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z
 * Callees:
 *     ??0KeyboardInputProfile@@QEAA@GIAEBU_GUID@@0GGG_KKKK@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z
 *     ?Append@KeyboardInputProfile@@SAXPEAV1@0@Z
 *     ?ParseTipString@input_profile_settings@@YAJPEBGPEAGPEAIPEAU_GUID@@3PEA_KPEA_NPEAKPEAPEBG27@Z
 *     __security_check_cookie
 *     McTemplateU0sqq_EventWriteTransfer
 */

__int64 __fastcall InputProfileSettings::_ParseTipString(
        InputProfileSettings *this,
        input_profile_settings *a2,
        __int64 a3,
        struct KeyboardInputProfile **a4)
{
  input_profile_settings *v5; // rax
  unsigned int v7; // edi
  struct KeyboardInputProfile *v8; // rsi
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  KeyboardInputProfile *v14; // rax
  struct KeyboardInputProfile *v15; // rax
  int v16; // r9d
  input_profile_settings *v18; // [rsp+58h] [rbp-41h]
  unsigned __int16 v19[4]; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 v20[2]; // [rsp+68h] [rbp-31h] BYREF
  unsigned int v21; // [rsp+6Ch] [rbp-2Dh] BYREF
  input_profile_settings *v22; // [rsp+70h] [rbp-29h] BYREF
  input_profile_settings *i; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v25[24]; // [rsp+88h] [rbp-11h] BYREF
  struct _GUID v26; // [rsp+A0h] [rbp+7h] BYREF

  v5 = a2;
  v7 = 0;
  v8 = 0LL;
  if ( !a2 )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      goto LABEL_27;
    }
    v16 = 1481;
    goto LABEL_26;
  }
  if ( !a4 )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
    {
      goto LABEL_27;
    }
    v16 = 1482;
LABEL_26:
    McTemplateU0sqq_EventWriteTransfer((__int64)this, (__int64)a2, "InputProfileSettings::_ParseTipString", v16, 87);
    goto LABEL_27;
  }
  *a4 = 0LL;
  v20[0] = 0;
  v26 = 0LL;
  v21 = 0;
  memset(v25, 0, sizeof(v25));
  v24 = 0LL;
  v22 = 0LL;
  LOBYTE(v19[0]) = 0;
  for ( i = a2;
        v5
     && (int)input_profile_settings::ParseTipString(
               v5,
               (__int64)v20,
               (unsigned __int16 *)&v21,
               &v26.Data1,
               (struct _GUID *)&v25[8],
               (struct _GUID *)v25,
               (unsigned __int64 *)v19,
               (bool *)&v22 + 4,
               (unsigned int *)&v24,
               (const unsigned __int16 **)&v22,
               (unsigned int *)&i) >= 0;
        v5 = i )
  {
    v19[2] = 0;
    if ( v24 )
    {
      v10 = InputProfileSettings::_CompactIdFromCustomString(this, v24, (unsigned int)v22, v9, &v19[2]);
    }
    else
    {
      v10 = InputProfileSettings::_CompactIdFromKlid((HKEY *)this, v21, &v19[2]);
    }
    v7 = v10;
    if ( v10 < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v12, v11, "InputProfileSettings::_ParseTipString", 1515, v10);
      }
      goto LABEL_27;
    }
    v13 = LOBYTE(v19[0]) != 0 ? 0x80000000 : 0;
    v14 = (KeyboardInputProfile *)operator new(80LL);
    LODWORD(v18) = HIDWORD(v22);
    v15 = KeyboardInputProfile::KeyboardInputProfile(
            v14,
            v20[0],
            v21,
            &v26,
            (const struct _GUID *)&v25[8],
            v19[2],
            0,
            0,
            *(unsigned __int64 *)v25,
            0,
            v13,
            v18);
    if ( !v15 )
    {
      v7 = -2147024882;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(
          (__int64)this,
          (__int64)a2,
          "InputProfileSettings::_ParseTipString",
          1538,
          14);
      }
      goto LABEL_27;
    }
    if ( v8 )
    {
      KeyboardInputProfile::Append(v8, v15);
    }
    else
    {
      v8 = v15;
    }
  }
  if ( !v8 )
  {
    v7 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      v16 = 1549;
      goto LABEL_26;
    }
  }
LABEL_27:
  *a4 = v8;
  return v7;
}
