/*
 * XREFs of BuildEnumConditions @ 0x1C005D2F0
 * Callers:
 *     AleCacheAcceptBypass @ 0x1C000F184 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C0047064 (AleCacheConnectBypass.c)
 *     FindPermittedPorts @ 0x1C005CBD0 (FindPermittedPorts.c)
 *     IsLayerBypassAllowed @ 0x1C008BCD0 (IsLayerBypassAllowed.c)
 * Callees:
 *     GetSecurityAttributeFqbnValueField @ 0x1C005D624 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C005D674 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C005D6CC (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C0060A4C (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0060A90 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C0150654 (GetLocalAddressTypeField.c)
 *     GetLocalInterfaceField @ 0x1C0150738 (GetLocalInterfaceField.c)
 *     GetRemotePortField @ 0x1C01508EC (GetRemotePortField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        __int16 a1,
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
  int v14; // ebx
  __int64 v16; // rdx
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int16 FlagsField; // ax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r11d
  __int16 ProtocolField; // ax
  __int64 v24; // rdx
  __int64 v25; // r9
  int v26; // r10d
  int v27; // r11d
  __int64 v28; // r11
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v33; // r11d
  __int64 v34; // r8
  __int64 v35; // r9
  _DWORD *result; // rax
  __int16 v37; // ax
  unsigned int v38; // r8d
  __int64 v39; // r9
  __int16 LocalPortField; // ax
  __int64 v41; // r8
  int v42; // r11d
  __int16 v43; // ax
  __int16 LocalAddressField; // ax
  __int64 v45; // r9
  __int64 v46; // rcx
  __int16 RemotePortField; // ax
  __int64 v48; // r8
  int v49; // r11d
  __int16 LocalAddressTypeField; // ax
  __int64 v51; // rdx
  __int64 v52; // r8
  int v53; // r11d
  __int16 LocalInterfaceField; // ax
  __int64 v55; // r8
  __int64 v56; // rax
  int v57; // r11d
  int v58; // r10d
  int v59; // r10d
  int v60; // r10d
  int v61; // r10d
  int v62; // r10d

  v14 = a1;
  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_QWORD *)(a13 + 40) = a3;
  *(_DWORD *)(a13 + 28) = 0;
  v16 = 36LL;
  v17 = 2;
  v18 = 38LL;
  if ( (_WORD)v14 != 36 )
  {
    if ( (_WORD)v14 == 38 )
      goto LABEL_3;
    if ( v14 != 44 )
    {
      if ( (_WORD)v14 != 46 )
        goto LABEL_6;
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField((unsigned __int16)v14, 36LL, a3);
        *(_WORD *)(v45 + 48) = LocalAddressField;
        v17 = 3;
        *(_DWORD *)(v45 + 52) = 0;
        *(_DWORD *)(v45 + 56) = 11;
        *(_QWORD *)(v45 + 64) = **(_QWORD **)(a6 + 16);
        v18 = 38LL;
      }
      if ( (_WORD)v14 == 38 )
        goto LABEL_5;
      goto LABEL_6;
    }
  }
  if ( a6 )
  {
    v37 = GetLocalAddressField((unsigned __int16)v14, 36LL, ***(unsigned int ***)(a6 + 16));
    *(_DWORD *)(v39 + 64) = _byteswap_ulong(v38);
    v17 = 3;
    *(_WORD *)(v39 + 48) = v37;
    v16 = 36LL;
    *(_DWORD *)(v39 + 52) = 0;
    *(_DWORD *)(v39 + 56) = 3;
  }
  if ( (_WORD)v14 == 36 )
  {
    v18 = 36LL;
LABEL_5:
    FlagsField = GetFlagsField(v18, v16, 3LL * v17);
    *(_DWORD *)(v21 + 8 * v20 + 16) = 8;
    v17 = v22 + 1;
    *(_DWORD *)(v21 + 8 * v20 + 8) = 3;
    *(_DWORD *)(v21 + 8 * v20 + 4) = 0;
    *(_WORD *)(v21 + 8 * v20) = FlagsField;
  }
LABEL_6:
  ProtocolField = GetProtocolField((unsigned __int16)v14, v16, 3LL * v17);
  v28 = (unsigned int)(v27 + 1);
  *(_WORD *)(v25 + 8 * v29) = ProtocolField;
  *(_DWORD *)(v25 + 8 * v29 + 8) = 1;
  *(_BYTE *)(v25 + 8 * v29 + 16) = a7;
  *(_DWORD *)(v25 + 8 * v29 + 4) = 0;
  if ( v14 == 44 || (_WORD)v14 == 46 )
  {
    LocalPortField = GetLocalPortField((unsigned __int16)v14, v24, 3 * v28);
    *(_WORD *)(v25 + 8 * v41) = LocalPortField;
    v30 = 2LL;
    *(_DWORD *)(v25 + 8 * v41 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v43 = a8;
    else
      v43 = __ROR2__(a8, 8);
    v28 = (unsigned int)(v42 + 1);
    *(_WORD *)(v25 + 8 * v41 + 16) = v43;
    *(_DWORD *)(v25 + 8 * v41 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField((unsigned __int16)v14, 2LL, 3 * v28);
      *(_WORD *)(v25 + 8 * v52) = LocalAddressTypeField;
      v28 = (unsigned int)(v53 + 1);
      *(_DWORD *)(v25 + 8 * v52 + 8) = 1;
      *(_BYTE *)(v25 + 8 * v52 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v25 + 8 * v52 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField((unsigned __int16)v14, v51, 3 * v28);
        *(_WORD *)(v25 + 8 * v55) = LocalInterfaceField;
        *(_DWORD *)(v25 + 8 * v55 + 8) = 4;
        v56 = *(_QWORD *)(a6 + 8) + 16LL;
        *(_DWORD *)(v25 + 8 * v55 + 4) = 0;
        *(_QWORD *)(v25 + 8 * v55 + 16) = v56;
        v28 = (unsigned int)(v57 + 1);
      }
      v30 = 2LL;
    }
    if ( a10 )
    {
      v46 = 3 * v28;
      *(_WORD *)(v25 + 8 * v46) = 12;
      v28 = (unsigned int)(v28 + 1);
      *(_DWORD *)(v25 + 8 * v46 + 8) = 3;
      *(_DWORD *)(v25 + 8 * v46 + 16) = a11;
      *(_DWORD *)(v25 + 8 * v46 + 4) = 0;
    }
  }
  else if ( (_WORD)v14 == 48 || (_WORD)v14 == 50 )
  {
    RemotePortField = GetRemotePortField((unsigned __int16)v14, v24, 3 * v28);
    *(_WORD *)(v25 + 8 * v48) = RemotePortField;
    v30 = 2LL;
    *(_WORD *)(v25 + 8 * v48 + 16) = __ROR2__(a9, 8);
    v28 = (unsigned int)(v49 + 1);
    *(_DWORD *)(v25 + 8 * v48 + 8) = 2;
    *(_DWORD *)(v25 + 8 * v48 + 4) = 0;
  }
  else
  {
    v30 = 2LL;
  }
  if ( v26 > 62 )
  {
    v58 = v26 - 63;
    if ( v58 )
    {
      v59 = v58 - 1;
      if ( !v59 || (v60 = v59 - 1) == 0 )
      {
        v30 = 10LL;
        goto LABEL_17;
      }
      v61 = v60 - 1;
      if ( !v61 )
        goto LABEL_36;
      v62 = v61 - 1;
      if ( !v62 )
        goto LABEL_36;
      if ( (unsigned int)(v62 - 1) <= 1 )
        v30 = 7LL;
      goto LABEL_17;
    }
LABEL_56:
    v30 = 8LL;
    goto LABEL_17;
  }
  if ( v26 == 62 )
    goto LABEL_56;
  if ( v26 > 46 )
  {
    if ( v26 == 48 || v26 == 50 )
      v30 = 33LL;
    else
      v30 = 17LL;
  }
  else
  {
    if ( v26 == 46 )
    {
LABEL_26:
      v30 = 32LL;
      goto LABEL_17;
    }
    if ( v26 != 38 && v26 != 36 )
    {
      if ( v26 != 40 && v26 != 42 )
        goto LABEL_26;
LABEL_36:
      v30 = 11LL;
      goto LABEL_17;
    }
    v30 = 13LL;
  }
LABEL_17:
  v31 = 3 * v28;
  *(_WORD *)(v25 + 8 * v31) = v30;
  *(_DWORD *)(v25 + 8 * v31 + 8) = 13;
  *(_QWORD *)(v25 + 8 * v31 + 16) = a4;
  *(_DWORD *)(v25 + 8 * v31 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(
                                      (unsigned __int16)v14,
                                      v30,
                                      3LL * (unsigned int)(v28 + 1));
  *(_WORD *)(v35 + 8 * v34) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v35 + 8 * v34 + 16) = a5;
  result = a14;
  *(_DWORD *)(v35 + 8 * v34 + 8) = 12;
  *(_DWORD *)(v35 + 8 * v34 + 4) = 0;
  *a14 = v33 + 1;
  return result;
}
