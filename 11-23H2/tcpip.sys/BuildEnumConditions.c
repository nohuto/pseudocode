/*
 * XREFs of BuildEnumConditions
 * Callers:
 *     AleCacheAcceptBypass
 *     AleCacheConnectBypass
 *     FindPermittedPorts
 *     IsLayerBypassAllowed
 * Callees:
 *     GetFlagsField
 *     GetLocalAddressField
 *     GetLocalAddressTypeField
 *     GetLocalInterfaceField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemotePortField
 *     GetSecurityAttributeFqbnValueField
 *     GetUserIdField
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        _DWORD *a14)
{
  __int16 UserIdField; // ax
  int v17; // r10d
  __int64 v18; // r11
  __int64 v19; // r8
  __int16 v20; // cx
  __int16 FlagsField; // ax
  __int64 v22; // r8
  __int64 v23; // r11
  __int16 ProtocolField; // ax
  __int64 v25; // rdx
  __int16 v26; // cx
  int v27; // r10d
  __int64 v28; // r11
  int v29; // r9d
  __int64 v30; // r9
  __int64 v31; // r8
  __int16 v32; // dx
  __int64 v33; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v35; // r9d
  __int64 v36; // r8
  __int64 v37; // r11
  _DWORD *result; // rax
  __int16 v39; // ax
  unsigned int v40; // r8d
  __int64 v41; // r11
  __int16 LocalPortField; // ax
  __int16 v43; // cx
  __int64 v44; // r8
  int v45; // r9d
  __int16 v46; // ax
  __int64 v47; // rcx
  __int16 LocalAddressField; // ax
  __int64 v49; // r11
  __int16 RemotePortField; // ax
  __int64 v51; // r8
  int v52; // r9d
  __int16 LocalAddressTypeField; // ax
  __int16 v54; // cx
  __int64 v55; // r8
  int v56; // r9d
  __int16 LocalInterfaceField; // ax
  __int64 v58; // r8
  __int64 v59; // rax
  int v60; // r9d
  int v61; // r10d
  int v62; // r10d
  int v63; // r10d

  *(_QWORD *)(a13 + 16) = a2;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 4) = 0;
  *(_DWORD *)(a13 + 8) = 12;
  UserIdField = GetUserIdField(a1);
  *(_WORD *)(v18 + 24) = UserIdField;
  *(_DWORD *)(v18 + 32) = 16;
  *(_QWORD *)(v18 + 40) = v19;
  *(_DWORD *)(v18 + 28) = 0;
  v20 = 38;
  if ( v17 != 36 )
  {
    if ( v17 != 38 )
    {
      if ( v17 == 44 )
      {
        goto LABEL_2;
      }
      if ( v17 != 46 )
      {
        goto LABEL_7;
      }
    }
    if ( a6 && **(_QWORD **)(a6 + 16) )
    {
      LocalAddressField = GetLocalAddressField(a1);
      *(_WORD *)(v49 + 48) = LocalAddressField;
      *(_DWORD *)(v49 + 52) = 0;
      *(_DWORD *)(v49 + 56) = 11;
      *(_QWORD *)(v49 + 64) = **(_QWORD **)(a6 + 16);
      v20 = 38;
    }
    if ( a1 == 38 )
    {
      goto LABEL_6;
    }
    goto LABEL_7;
  }
LABEL_2:
  if ( a6 )
  {
    v39 = GetLocalAddressField(a1);
    *(_DWORD *)(v41 + 64) = _byteswap_ulong(v40);
    *(_WORD *)(v41 + 48) = v39;
    *(_DWORD *)(v41 + 52) = 0;
    *(_DWORD *)(v41 + 56) = 3;
  }
  if ( a1 == 36 )
  {
    v20 = 36;
LABEL_6:
    FlagsField = GetFlagsField(v20);
    *(_DWORD *)(v23 + 8 * v22 + 16) = 8;
    *(_DWORD *)(v23 + 8 * v22 + 8) = 3;
    *(_DWORD *)(v23 + 8 * v22 + 4) = 0;
    *(_WORD *)(v23 + 8 * v22) = FlagsField;
  }
LABEL_7:
  ProtocolField = GetProtocolField(a1);
  v30 = (unsigned int)(v29 + 1);
  *(_WORD *)(v28 + 8 * v31) = ProtocolField;
  *(_DWORD *)(v28 + 8 * v31 + 8) = 1;
  *(_BYTE *)(v28 + 8 * v31 + 16) = a7;
  *(_DWORD *)(v28 + 8 * v31 + 4) = 0;
  if ( v27 == 44 || v27 == 46 )
  {
    LocalPortField = GetLocalPortField(v26, v25, 3 * v30);
    *(_WORD *)(v28 + 8 * v44) = LocalPortField;
    *(_DWORD *)(v28 + 8 * v44 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
    {
      v46 = a8;
    }
    else
    {
      v46 = __ROR2__(a8, 8);
    }
    v30 = (unsigned int)(v45 + 1);
    *(_WORD *)(v28 + 8 * v44 + 16) = v46;
    *(_DWORD *)(v28 + 8 * v44 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v43);
      *(_WORD *)(v28 + 8 * v55) = LocalAddressTypeField;
      v30 = (unsigned int)(v56 + 1);
      *(_DWORD *)(v28 + 8 * v55 + 8) = 1;
      *(_BYTE *)(v28 + 8 * v55 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v28 + 8 * v55 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(v54);
        *(_WORD *)(v28 + 8 * v58) = LocalInterfaceField;
        *(_DWORD *)(v28 + 8 * v58 + 8) = 4;
        v59 = *(_QWORD *)(a6 + 8);
        *(_DWORD *)(v28 + 8 * v58 + 4) = 0;
        *(_QWORD *)(v28 + 8 * v58 + 16) = v59 + 16;
        v30 = (unsigned int)(v60 + 1);
      }
    }
    if ( a10 )
    {
      v47 = 3 * v30;
      *(_DWORD *)(v28 + 8 * v47 + 8) = 3;
      *(_WORD *)(v28 + 8 * v47) = 12;
      v30 = (unsigned int)(v30 + 1);
      *(_DWORD *)(v28 + 8 * v47 + 16) = a11;
      *(_DWORD *)(v28 + 8 * v47 + 4) = 0;
    }
  }
  else if ( v27 == 48 || v27 == 50 )
  {
    RemotePortField = GetRemotePortField(v26);
    *(_WORD *)(v28 + 8 * v51) = RemotePortField;
    *(_WORD *)(v28 + 8 * v51 + 16) = __ROR2__(a9, 8);
    v30 = (unsigned int)(v52 + 1);
    *(_DWORD *)(v28 + 8 * v51 + 8) = 2;
    *(_DWORD *)(v28 + 8 * v51 + 4) = 0;
  }
  if ( v27 <= 63 )
  {
    if ( v27 != 63 )
    {
      if ( v27 <= 46 )
      {
        if ( v27 == 46 )
        {
LABEL_25:
          v32 = 32;
          goto LABEL_17;
        }
        if ( v27 != 36 && v27 != 38 )
        {
          if ( v27 != 40 && v27 != 42 )
          {
            goto LABEL_25;
          }
LABEL_36:
          v32 = 11;
          goto LABEL_17;
        }
        v32 = 13;
        goto LABEL_17;
      }
      if ( v27 == 48 || v27 == 50 )
      {
        v32 = 33;
        goto LABEL_17;
      }
      if ( v27 == 52 || v27 == 54 )
      {
        v32 = 17;
        goto LABEL_17;
      }
    }
    v32 = 8;
    goto LABEL_17;
  }
  if ( v27 <= 69 )
  {
    if ( v27 == 69 )
    {
      goto LABEL_55;
    }
    v61 = v27 - 64;
    if ( !v61 || (v62 = v61 - 1) == 0 )
    {
      v32 = 10;
      goto LABEL_17;
    }
    if ( (unsigned int)(v62 - 1) >= 2 )
    {
LABEL_55:
      v32 = 7;
      goto LABEL_17;
    }
    goto LABEL_36;
  }
  v63 = v27 - 83;
  if ( !v63 || (v32 = 11, v63 == 1) )
  {
    v32 = 2;
  }
LABEL_17:
  v33 = 3 * v30;
  *(_WORD *)(v28 + 8 * v33) = v32;
  *(_DWORD *)(v28 + 8 * v33 + 8) = 13;
  *(_QWORD *)(v28 + 8 * v33 + 16) = a4;
  *(_DWORD *)(v28 + 8 * v33 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(a1);
  *(_WORD *)(v37 + 8 * v36) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v37 + 8 * v36 + 16) = a5;
  result = a14;
  *(_DWORD *)(v37 + 8 * v36 + 8) = 12;
  *(_DWORD *)(v37 + 8 * v36 + 4) = 0;
  *a14 = v35 + 1;
  return result;
}
