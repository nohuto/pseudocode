/*
 * XREFs of SdbpCheckApplicationTypeAttributes
 * Callers:
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckPackageAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     ULongLongMult
 */

__int64 __fastcall SdbpCheckApplicationTypeAttributes(int *a1, _RTL_RUN_ONCE *a2, unsigned int a3, ULONGLONG *a4)
{
  _WORD *v4; // r15
  unsigned int v5; // ebx
  int v8; // esi
  unsigned __int64 v9; // rdi
  __int64 v10; // r12
  __int64 v11; // r14
  unsigned int FirstTag; // r10d
  ULONGLONG *v13; // r11
  ULONGLONG v14; // r9
  ULONGLONG v15; // rcx
  ULONGLONG v16; // rdi
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  bool v26; // zf
  WCHAR *v27; // rax
  int v28; // eax
  unsigned __int64 v29; // rax
  unsigned __int64 QWORDTag; // rax
  unsigned __int64 v31; // rax
  int DWORDTag; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned __int16 *StringTagPtr; // rax
  unsigned __int16 *v40; // rax
  __int64 v41; // r8
  ULONGLONG pullResult[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v43; // [rsp+70h] [rbp+8h]

  v4 = &unk_1800DB5B0;
  v5 = 0;
  *a1 = 0;
  v8 = 1;
  v9 = 10LL;
  v43 = 10LL;
  if ( (unsigned int)Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledDeviceUsage() )
  {
    v9 = 16LL;
    v4 = &unk_1800DB5E0;
    v43 = 16LL;
    v10 = 1LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = 0LL;
  while ( 1 )
  {
    FirstTag = SdbFindFirstTag((__int64)a2, a3, v4[2 * v11]);
    if ( FirstTag )
    {
      break;
    }
LABEL_18:
    if ( ++v11 >= v9 )
    {
      *a1 = v8;
      return 1;
    }
  }
  v13 = a4;
  v14 = 0LL;
  v15 = a4[2];
  if ( v15 )
  {
    while ( 1 )
    {
      v16 = 0LL;
      if ( v14 < v15 )
      {
        if ( ULongLongMult(v13[1], v14, pullResult) < 0 || (v16 = v13[5] + pullResult[0], v16 < v13[5]) )
        {
          v16 = 0LL;
        }
      }
      if ( *(_WORD *)v16 == v4[2 * v11 + 1] )
      {
        break;
      }
      v15 = v13[2];
      if ( ++v14 >= v15 )
      {
        goto LABEL_13;
      }
    }
    if ( v16 )
    {
      v18 = (unsigned __int16)v4[2 * v11];
      if ( v18 > 0x6011 )
      {
        v33 = v18 - 24617;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              v36 = v35 - 23;
              if ( v36 )
              {
                v37 = v36 - 2;
                if ( v37 )
                {
                  v38 = v37 - 2;
                  if ( v38 )
                  {
                    v26 = v38 == 2;
LABEL_32:
                    if ( !v26 )
                    {
                      return v5;
                    }
                    goto LABEL_33;
                  }
                  StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
                  if ( !StringTagPtr )
                  {
                    return v5;
                  }
                  v28 = SdbpCheckFromStringVersion(StringTagPtr, *(unsigned __int16 **)(v16 + 8));
                }
                else
                {
                  v40 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
                  if ( !v40 )
                  {
                    return v5;
                  }
                  v28 = SdbpCheckUptoStringVersion(v40, *(unsigned __int16 **)(v16 + 8));
                }
                goto LABEL_35;
              }
            }
          }
        }
      }
      else if ( v18 != 24593 )
      {
        v19 = v18 - 16453;
        if ( v19 )
        {
          v20 = v19 - 4047;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( !v21 )
            {
LABEL_40:
              QWORDTag = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
              if ( QWORDTag == -1LL )
              {
                return v5;
              }
              v28 = SdbpCheckFromVersion(QWORDTag, *(_QWORD *)(v16 + 8));
              goto LABEL_35;
            }
            v22 = v21 - 1;
            if ( !v22 )
            {
LABEL_38:
              v29 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
              if ( v29 == -1LL )
              {
                return v5;
              }
              v28 = SdbpCheckUptoVersion(v29, *(_QWORD *)(v16 + 8));
              goto LABEL_35;
            }
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  v26 = v25 == 4072;
                  goto LABEL_32;
                }
                goto LABEL_38;
              }
              goto LABEL_40;
            }
          }
          v31 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
          if ( v31 == -1LL )
          {
            return v5;
          }
          v28 = SdbpCheckVersion(v31, *(_QWORD *)(v16 + 8));
        }
        else
        {
          DWORDTag = SdbReadDWORDTag((__int64)a2, FirstTag, 0xFFFFFFFF);
          if ( DWORDTag == -1 )
          {
            return v5;
          }
          v28 = DWORDTag == *(_DWORD *)(v16 + 8);
        }
LABEL_35:
        if ( v8 && v28 )
        {
          v8 = 1;
          goto LABEL_17;
        }
        goto LABEL_16;
      }
LABEL_33:
      v27 = (WCHAR *)SdbGetStringTagPtr(a2, FirstTag);
      if ( !v27 )
      {
        return v5;
      }
      v28 = AslStringPatternMatchExW(v27, *(WCHAR **)(v16 + 8));
      goto LABEL_35;
    }
  }
LABEL_13:
  if ( v10 )
  {
    if ( v4[2 * v11] == 24577 )
    {
LABEL_17:
      v9 = v43;
      goto LABEL_18;
    }
    if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a2, a3) != 28768 )
    {
      v41 = 4842LL;
      goto LABEL_58;
    }
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v41 = 4849LL;
LABEL_58:
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpCheckApplicationTypeAttributes",
    v41,
    (__int64)"Failed to find Attribute to use for sdb tag");
  return v5;
}
