/*
 * XREFs of BuildEnumConditions @ 0x1C006541C
 * Callers:
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 *     AleCacheAcceptBypass @ 0x1C00806A0 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C008506C (AleCacheConnectBypass.c)
 *     IsLayerBypassAllowed @ 0x1C00A8FDC (IsLayerBypassAllowed.c)
 * Callees:
 *     GetFlagsField @ 0x1C00631B8 (GetFlagsField.c)
 *     GetLocalAddressTypeField @ 0x1C0063278 (GetLocalAddressTypeField.c)
 *     GetSecurityAttributeFqbnValueField @ 0x1C00634B4 (GetSecurityAttributeFqbnValueField.c)
 *     GetUserIdField @ 0x1C0063504 (GetUserIdField.c)
 *     GetProtocolField @ 0x1C0065734 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0066188 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0086FE4 (GetLocalAddressField.c)
 *     GetLocalInterfaceField @ 0x1C015F47C (GetLocalInterfaceField.c)
 *     GetRemotePortField @ 0x1C015F6BC (GetRemotePortField.c)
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
  __int64 v17; // r8
  int v18; // r10d
  __int64 v19; // rdx
  __int64 v20; // r11
  unsigned int v21; // r9d
  __int16 v22; // cx
  __int16 FlagsField; // ax
  __int64 v24; // r8
  __int64 v25; // r11
  int v26; // r9d
  __int16 ProtocolField; // ax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r10d
  __int64 v31; // r11
  int v32; // r9d
  __int64 v33; // r9
  __int64 v34; // r8
  __int16 v35; // dx
  __int64 v36; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v38; // r9d
  __int64 v39; // r8
  __int64 v40; // r11
  _DWORD *result; // rax
  __int16 v42; // ax
  unsigned int v43; // r8d
  __int64 v44; // r11
  __int16 LocalPortField; // ax
  __int16 v46; // cx
  __int64 v47; // r8
  int v48; // r9d
  __int16 v49; // ax
  __int64 v50; // rcx
  __int16 LocalAddressField; // ax
  __int64 v52; // r11
  __int16 RemotePortField; // ax
  __int64 v54; // r8
  int v55; // r9d
  __int16 LocalAddressTypeField; // ax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // r8
  int v60; // r9d
  __int16 LocalInterfaceField; // ax
  __int64 v62; // r8
  __int64 v63; // rax
  int v64; // r9d
  int v65; // r10d
  int v66; // r10d
  int v67; // r10d

  *(_QWORD *)(a13 + 16) = a2;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 4) = 0;
  *(_DWORD *)(a13 + 8) = 12;
  UserIdField = GetUserIdField();
  v19 = 36LL;
  *(_WORD *)(v20 + 24) = UserIdField;
  *(_DWORD *)(v20 + 32) = 16;
  *(_QWORD *)(v20 + 40) = v17;
  v21 = 2;
  *(_DWORD *)(v20 + 28) = 0;
  v22 = 38;
  if ( v18 != 36 )
  {
    if ( v18 != 38 )
    {
      if ( v18 == 44 )
        goto LABEL_2;
      if ( v18 != 46 )
        goto LABEL_7;
    }
    if ( a6 && **(_QWORD **)(a6 + 16) )
    {
      LocalAddressField = GetLocalAddressField(a1, 36LL, v17, 2LL);
      *(_WORD *)(v52 + 48) = LocalAddressField;
      v21 = 3;
      *(_DWORD *)(v52 + 52) = 0;
      *(_DWORD *)(v52 + 56) = 11;
      *(_QWORD *)(v52 + 64) = **(_QWORD **)(a6 + 16);
      v22 = 38;
    }
    if ( a1 == 38 )
      goto LABEL_6;
    goto LABEL_7;
  }
LABEL_2:
  if ( a6 )
  {
    v42 = GetLocalAddressField(a1, 36LL, ***(unsigned int ***)(a6 + 16), 2LL);
    *(_DWORD *)(v44 + 64) = _byteswap_ulong(v43);
    v21 = 3;
    *(_WORD *)(v44 + 48) = v42;
    v19 = 36LL;
    *(_DWORD *)(v44 + 52) = 0;
    *(_DWORD *)(v44 + 56) = 3;
  }
  if ( a1 == 36 )
  {
    v22 = 36;
LABEL_6:
    FlagsField = GetFlagsField(v22);
    *(_DWORD *)(v25 + 8 * v24 + 16) = 8;
    v21 = v26 + 1;
    *(_DWORD *)(v25 + 8 * v24 + 8) = 3;
    *(_DWORD *)(v25 + 8 * v24 + 4) = 0;
    *(_WORD *)(v25 + 8 * v24) = FlagsField;
  }
LABEL_7:
  ProtocolField = GetProtocolField(a1, v19, 3LL * v21);
  v33 = (unsigned int)(v32 + 1);
  *(_WORD *)(v31 + 8 * v34) = ProtocolField;
  *(_DWORD *)(v31 + 8 * v34 + 8) = 1;
  *(_BYTE *)(v31 + 8 * v34 + 16) = a7;
  *(_DWORD *)(v31 + 8 * v34 + 4) = 0;
  if ( v30 == 44 || v30 == 46 )
  {
    LocalPortField = GetLocalPortField(v29, v28, 3 * v33);
    *(_WORD *)(v31 + 8 * v47) = LocalPortField;
    *(_DWORD *)(v31 + 8 * v47 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v49 = a8;
    else
      v49 = __ROR2__(a8, 8);
    v33 = (unsigned int)(v48 + 1);
    *(_WORD *)(v31 + 8 * v47 + 16) = v49;
    *(_DWORD *)(v31 + 8 * v47 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v46);
      *(_WORD *)(v31 + 8 * v59) = LocalAddressTypeField;
      v33 = (unsigned int)(v60 + 1);
      *(_DWORD *)(v31 + 8 * v59 + 8) = 1;
      *(_BYTE *)(v31 + 8 * v59 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v31 + 8 * v59 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(v58, v57, 3 * v33);
        *(_WORD *)(v31 + 8 * v62) = LocalInterfaceField;
        *(_DWORD *)(v31 + 8 * v62 + 8) = 4;
        v63 = *(_QWORD *)(a6 + 8);
        *(_DWORD *)(v31 + 8 * v62 + 4) = 0;
        *(_QWORD *)(v31 + 8 * v62 + 16) = v63 + 16;
        v33 = (unsigned int)(v64 + 1);
      }
    }
    if ( a10 )
    {
      v50 = 3 * v33;
      *(_DWORD *)(v31 + 8 * v50 + 8) = 3;
      *(_WORD *)(v31 + 8 * v50) = 12;
      v33 = (unsigned int)(v33 + 1);
      *(_DWORD *)(v31 + 8 * v50 + 16) = a11;
      *(_DWORD *)(v31 + 8 * v50 + 4) = 0;
    }
  }
  else if ( v30 == 48 || v30 == 50 )
  {
    RemotePortField = GetRemotePortField(v29, v28, 3 * v33);
    *(_WORD *)(v31 + 8 * v54) = RemotePortField;
    *(_WORD *)(v31 + 8 * v54 + 16) = __ROR2__(a9, 8);
    v33 = (unsigned int)(v55 + 1);
    *(_DWORD *)(v31 + 8 * v54 + 8) = 2;
    *(_DWORD *)(v31 + 8 * v54 + 4) = 0;
  }
  if ( v30 <= 63 )
  {
    if ( v30 != 63 )
    {
      if ( v30 <= 46 )
      {
        if ( v30 == 46 )
        {
LABEL_25:
          v35 = 32;
          goto LABEL_17;
        }
        if ( v30 != 36 && v30 != 38 )
        {
          if ( v30 != 40 && v30 != 42 )
            goto LABEL_25;
LABEL_36:
          v35 = 11;
          goto LABEL_17;
        }
        v35 = 13;
        goto LABEL_17;
      }
      if ( v30 == 48 || v30 == 50 )
      {
        v35 = 33;
        goto LABEL_17;
      }
      if ( v30 == 52 || v30 == 54 )
      {
        v35 = 17;
        goto LABEL_17;
      }
    }
    v35 = 8;
    goto LABEL_17;
  }
  if ( v30 <= 69 )
  {
    if ( v30 == 69 )
      goto LABEL_55;
    v65 = v30 - 64;
    if ( !v65 || (v66 = v65 - 1) == 0 )
    {
      v35 = 10;
      goto LABEL_17;
    }
    if ( (unsigned int)(v66 - 1) >= 2 )
    {
LABEL_55:
      v35 = 7;
      goto LABEL_17;
    }
    goto LABEL_36;
  }
  v67 = v30 - 83;
  if ( !v67 || (v35 = 11, v67 == 1) )
    v35 = 2;
LABEL_17:
  v36 = 3 * v33;
  *(_WORD *)(v31 + 8 * v36) = v35;
  *(_DWORD *)(v31 + 8 * v36 + 8) = 13;
  *(_QWORD *)(v31 + 8 * v36 + 16) = a4;
  *(_DWORD *)(v31 + 8 * v36 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(a1);
  *(_WORD *)(v40 + 8 * v39) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v40 + 8 * v39 + 16) = a5;
  result = a14;
  *(_DWORD *)(v40 + 8 * v39 + 8) = 12;
  *(_DWORD *)(v40 + 8 * v39 + 4) = 0;
  *a14 = v38 + 1;
  return result;
}
