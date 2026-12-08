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
  __int16 v25; // cx
  int v26; // r10d
  __int64 v27; // r11
  int v28; // r9d
  __int64 v29; // r9
  __int64 v30; // r8
  __int16 v31; // dx
  __int64 v32; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v34; // r9d
  __int64 v35; // r8
  __int64 v36; // r11
  _DWORD *result; // rax
  __int16 v38; // ax
  unsigned int v39; // r8d
  __int64 v40; // r11
  __int16 LocalPortField; // ax
  __int16 v42; // cx
  __int64 v43; // r8
  int v44; // r9d
  __int16 v45; // ax
  __int64 v46; // rcx
  __int16 LocalAddressField; // ax
  __int64 v48; // r11
  __int16 RemotePortField; // ax
  __int64 v50; // r8
  int v51; // r9d
  __int16 LocalAddressTypeField; // ax
  __int16 v53; // cx
  __int64 v54; // r8
  int v55; // r9d
  __int16 LocalInterfaceField; // ax
  __int64 v57; // r8
  __int64 v58; // rax
  int v59; // r9d
  int v60; // r10d
  int v61; // r10d
  int v62; // r10d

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
      *(_WORD *)(v48 + 48) = LocalAddressField;
      *(_DWORD *)(v48 + 52) = 0;
      *(_DWORD *)(v48 + 56) = 11;
      *(_QWORD *)(v48 + 64) = **(_QWORD **)(a6 + 16);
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
    v38 = GetLocalAddressField(a1);
    *(_DWORD *)(v40 + 64) = _byteswap_ulong(v39);
    *(_WORD *)(v40 + 48) = v38;
    *(_DWORD *)(v40 + 52) = 0;
    *(_DWORD *)(v40 + 56) = 3;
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
  v29 = (unsigned int)(v28 + 1);
  *(_WORD *)(v27 + 8 * v30) = ProtocolField;
  *(_DWORD *)(v27 + 8 * v30 + 8) = 1;
  *(_BYTE *)(v27 + 8 * v30 + 16) = a7;
  *(_DWORD *)(v27 + 8 * v30 + 4) = 0;
  if ( v26 == 44 || v26 == 46 )
  {
    LocalPortField = GetLocalPortField(v25);
    *(_WORD *)(v27 + 8 * v43) = LocalPortField;
    *(_DWORD *)(v27 + 8 * v43 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
    {
      v45 = a8;
    }
    else
    {
      v45 = __ROR2__(a8, 8);
    }
    v29 = (unsigned int)(v44 + 1);
    *(_WORD *)(v27 + 8 * v43 + 16) = v45;
    *(_DWORD *)(v27 + 8 * v43 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v42);
      *(_WORD *)(v27 + 8 * v54) = LocalAddressTypeField;
      v29 = (unsigned int)(v55 + 1);
      *(_DWORD *)(v27 + 8 * v54 + 8) = 1;
      *(_BYTE *)(v27 + 8 * v54 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v27 + 8 * v54 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(v53);
        *(_WORD *)(v27 + 8 * v57) = LocalInterfaceField;
        *(_DWORD *)(v27 + 8 * v57 + 8) = 4;
        v58 = *(_QWORD *)(a6 + 8);
        *(_DWORD *)(v27 + 8 * v57 + 4) = 0;
        *(_QWORD *)(v27 + 8 * v57 + 16) = v58 + 16;
        v29 = (unsigned int)(v59 + 1);
      }
    }
    if ( a10 )
    {
      v46 = 3 * v29;
      *(_DWORD *)(v27 + 8 * v46 + 8) = 3;
      *(_WORD *)(v27 + 8 * v46) = 12;
      v29 = (unsigned int)(v29 + 1);
      *(_DWORD *)(v27 + 8 * v46 + 16) = a11;
      *(_DWORD *)(v27 + 8 * v46 + 4) = 0;
    }
  }
  else if ( v26 == 48 || v26 == 50 )
  {
    RemotePortField = GetRemotePortField(v25);
    *(_WORD *)(v27 + 8 * v50) = RemotePortField;
    *(_WORD *)(v27 + 8 * v50 + 16) = __ROR2__(a9, 8);
    v29 = (unsigned int)(v51 + 1);
    *(_DWORD *)(v27 + 8 * v50 + 8) = 2;
    *(_DWORD *)(v27 + 8 * v50 + 4) = 0;
  }
  if ( v26 <= 63 )
  {
    if ( v26 != 63 )
    {
      if ( v26 <= 46 )
      {
        if ( v26 == 46 )
        {
LABEL_25:
          v31 = 32;
          goto LABEL_17;
        }
        if ( v26 != 36 && v26 != 38 )
        {
          if ( v26 != 40 && v26 != 42 )
          {
            goto LABEL_25;
          }
LABEL_36:
          v31 = 11;
          goto LABEL_17;
        }
        v31 = 13;
        goto LABEL_17;
      }
      if ( v26 == 48 || v26 == 50 )
      {
        v31 = 33;
        goto LABEL_17;
      }
      if ( v26 == 52 || v26 == 54 )
      {
        v31 = 17;
        goto LABEL_17;
      }
    }
    v31 = 8;
    goto LABEL_17;
  }
  if ( v26 <= 69 )
  {
    if ( v26 == 69 )
    {
      goto LABEL_55;
    }
    v60 = v26 - 64;
    if ( !v60 || (v61 = v60 - 1) == 0 )
    {
      v31 = 10;
      goto LABEL_17;
    }
    if ( (unsigned int)(v61 - 1) >= 2 )
    {
LABEL_55:
      v31 = 7;
      goto LABEL_17;
    }
    goto LABEL_36;
  }
  v62 = v26 - 83;
  if ( !v62 || (v31 = 11, v62 == 1) )
  {
    v31 = 2;
  }
LABEL_17:
  v32 = 3 * v29;
  *(_WORD *)(v27 + 8 * v32) = v31;
  *(_DWORD *)(v27 + 8 * v32 + 8) = 13;
  *(_QWORD *)(v27 + 8 * v32 + 16) = a4;
  *(_DWORD *)(v27 + 8 * v32 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(a1);
  *(_WORD *)(v36 + 8 * v35) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v36 + 8 * v35 + 16) = a5;
  result = a14;
  *(_DWORD *)(v36 + 8 * v35 + 8) = 12;
  *(_DWORD *)(v36 + 8 * v35 + 4) = 0;
  *a14 = v34 + 1;
  return result;
}
