/*
 * XREFs of CmpIsLoadType
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     _guard_dispatch_icall
 *     CmpFindSubKeyByName
 *     CmpFindValueByName
 *     CmpGetNodeName
 *     CmpValueToData
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmpIsLoadType(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        int a3,
        __int64 a4,
        __int64 a5,
        ULONG_PTR BugCheckParameter3a,
        __int64 a7,
        ULONG_PTR a8,
        __int64 a9,
        _DWORD *a10)
{
  char v10; // bl
  unsigned int v12; // r12d
  unsigned int ValueByName; // r15d
  ULONG_PTR v14; // r13
  ULONG_PTR v15; // rsi
  __int64 CellPaged; // rax
  ULONG_PTR v17; // r14
  __int64 v18; // r12
  ULONG_PTR v19; // rax
  _DWORD *v20; // r14
  char v21; // al
  ULONG_PTR v22; // rcx
  _DWORD *v23; // r14
  bool v24; // zf
  const WCHAR *NodeName; // rax
  const WCHAR *v26; // r12
  unsigned int SubKeyByName; // eax
  __int64 v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // esi
  ULONG_PTR v31; // rax
  _DWORD *v32; // rsi
  __m128i *v33; // rsi
  unsigned int v34; // eax
  __int64 v35; // rax
  ULONG_PTR v36; // rsi
  const WCHAR *v37; // rax
  const WCHAR *v38; // r14
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int v42; // eax
  unsigned int v43; // esi
  ULONG_PTR v44; // rax
  _DWORD *v45; // rsi
  char v46; // cl
  unsigned int v48[2]; // [rsp+38h] [rbp-59h] BYREF
  __int64 v49; // [rsp+40h] [rbp-51h] BYREF
  __int64 v50; // [rsp+48h] [rbp-49h]
  unsigned int v51[2]; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v53[2]; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v54[2]; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v55[2]; // [rsp+70h] [rbp-21h] BYREF
  __int64 v56; // [rsp+78h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int16 v58; // [rsp+D8h] [rbp+47h] BYREF
  int v59; // [rsp+E8h] [rbp+57h]
  __int64 v60; // [rsp+F0h] [rbp+5Fh]

  v60 = a4;
  v59 = a3;
  v10 = 0;
  v55[1] = 0;
  v54[1] = 0;
  v49 = 0xFFFFFFFFLL;
  v55[0] = -1;
  v12 = -1;
  v24 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  ValueByName = -1;
  v54[0] = -1;
  v14 = 0LL;
  v48[0] = -1;
  v15 = 0LL;
  v56 = 0xFFFFFFFFLL;
  v53[0] = -1;
  v51[0] = -1;
  v52 = 0;
  v48[1] = 0;
  v53[1] = 0;
  DestinationString = 0LL;
  v51[1] = 0;
  v58 = 0;
  if ( v24 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)v55);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, v55);
  }
  v50 = CellPaged;
  if ( !CellPaged )
  {
    return CellPaged;
  }
  v17 = BugCheckParameter3a;
  if ( BugCheckParameter3a && a7 )
  {
    NodeName = CmpGetNodeName(BugCheckParameter3, CellPaged, &v58);
    v26 = NodeName;
    if ( NodeName )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, NodeName) >= 0 )
      {
        SubKeyByName = CmpFindSubKeyByName(v17, a7, (__m128i *)&DestinationString);
        if ( SubKeyByName != -1 )
        {
          v28 = (*(_BYTE *)(v17 + 140) & 1) != 0
              ? HvpGetCellFlat(v17, SubKeyByName, v48)
              : HvpGetCellPaged(v17, SubKeyByName, (__int64)v48);
          if ( v28 )
          {
            v15 = v17;
            ValueByName = CmpFindValueByName(v17, v28, (__int64)&CmpStartString);
            if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v17, (__int64)v48);
            }
            else
            {
              HvpReleaseCellPaged(v17, v48);
            }
          }
        }
      }
      (*(void (__fastcall **)(const WCHAR *, _QWORD))(BugCheckParameter3 + 32))(v26, v58);
      v58 = 0;
      if ( ValueByName != -1 )
      {
        goto LABEL_90;
      }
    }
    v29 = CmpFindValueByName(BugCheckParameter3, v50, (__int64)L"\b\n");
    v30 = v29;
    if ( v29 == -1 )
    {
      goto LABEL_18;
    }
    v31 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v29, v53)
        : HvpGetCellPaged(BugCheckParameter3, v29, (__int64)v53);
    if ( !v31 )
    {
      goto LABEL_18;
    }
    v32 = CmpValueToData(BugCheckParameter3, v30, v31, &v52, &v56);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v53);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v53);
    }
    if ( !v32 )
    {
      goto LABEL_18;
    }
    v24 = (*v32 & 0xB) == 0;
    v33 = (__m128i *)&CmpDriverWildcardString;
    if ( v24 )
    {
      v33 = (__m128i *)&CmpServiceWildcardString;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v56);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v56);
    }
    v34 = CmpFindSubKeyByName(v17, a7, v33);
    v12 = v34;
    if ( v34 != -1 )
    {
      v35 = (*(_BYTE *)(v17 + 140) & 1) != 0 ? HvpGetCellFlat(v17, v34, v48) : HvpGetCellPaged(v17, v34, (__int64)v48);
      if ( v35 )
      {
        v15 = v17;
        ValueByName = CmpFindValueByName(v17, v35, (__int64)&CmpStartString);
        if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v17, (__int64)v48);
        }
        else
        {
          HvpReleaseCellPaged(v17, v48);
        }
        if ( ValueByName != -1 )
        {
          goto LABEL_90;
        }
      }
    }
    CellPaged = v50;
  }
  if ( v60 && a5 )
  {
    v36 = a8;
    if ( a8 && a9 )
    {
      v37 = CmpGetNodeName(BugCheckParameter3, CellPaged, &v58);
      v38 = v37;
      if ( v37 )
      {
        if ( RtlInitUnicodeStringEx(&DestinationString, v37) >= 0 )
        {
          v39 = CmpFindSubKeyByName(v36, a9, (__m128i *)&DestinationString);
          if ( v39 != -1 )
          {
            v40 = (*(_BYTE *)(v36 + 140) & 1) != 0
                ? HvpGetCellFlat(v36, v39, v54)
                : HvpGetCellPaged(v36, v39, (__int64)v54);
            if ( v40 )
            {
              v14 = v36;
              v12 = CmpFindSubKeyByName(v36, v40, (__m128i *)&CmpStartOverrideString);
              if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v36, (__int64)v54);
              }
              else
              {
                HvpReleaseCellPaged(v36, v54);
              }
            }
          }
        }
        (*(void (__fastcall **)(const WCHAR *, _QWORD))(BugCheckParameter3 + 32))(v38, v58);
      }
    }
    else
    {
      v14 = BugCheckParameter3;
      v12 = CmpFindSubKeyByName(BugCheckParameter3, CellPaged, (__m128i *)&CmpStartOverrideString);
    }
    if ( v12 != -1 )
    {
      v41 = (*(_BYTE *)(v14 + 140) & 1) != 0 ? HvpGetCellFlat(v14, v12, v48) : HvpGetCellPaged(v14, v12, (__int64)v48);
      if ( v41 )
      {
        v15 = v14;
        ValueByName = CmpFindValueByName(v14, v41, a5);
        if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v14, (__int64)v48);
        }
        else
        {
          HvpReleaseCellPaged(v14, v48);
        }
        if ( ValueByName != -1 )
        {
LABEL_90:
          v18 = v50;
          goto LABEL_7;
        }
      }
    }
  }
  v18 = v50;
  v15 = BugCheckParameter3;
  ValueByName = CmpFindValueByName(BugCheckParameter3, v50, (__int64)&CmpStartString);
LABEL_7:
  if ( ValueByName == -1 )
  {
    goto LABEL_18;
  }
  v19 = (*(_BYTE *)(v15 + 140) & 1) != 0
      ? HvpGetCellFlat(v15, ValueByName, v51)
      : HvpGetCellPaged(v15, ValueByName, (__int64)v51);
  if ( !v19 )
  {
    goto LABEL_18;
  }
  v20 = CmpValueToData(v15, ValueByName, v19, &v52, &v49);
  if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v15, (__int64)v51);
  }
  else
  {
    HvpReleaseCellPaged(v15, v51);
  }
  if ( !v20 )
  {
    goto LABEL_18;
  }
  v21 = *(_BYTE *)(v15 + 140) & 1;
  v22 = v15;
  if ( *v20 == v59 )
  {
    v24 = v21 == 0;
LABEL_22:
    if ( v24 )
    {
      HvpReleaseCellPaged(v22, (unsigned int *)&v49);
    }
    else
    {
      HvpReleaseCellFlat(v22, (__int64)&v49);
    }
    v10 = 1;
    goto LABEL_18;
  }
  if ( v21 )
  {
    HvpReleaseCellFlat(v15, (__int64)&v49);
  }
  else
  {
    HvpReleaseCellPaged(v15, (unsigned int *)&v49);
  }
  v23 = a10;
  if ( !a10 )
  {
    goto LABEL_18;
  }
  v42 = CmpFindValueByName(BugCheckParameter3, v18, (__int64)&CmpBootFlagsString);
  v43 = v42;
  if ( v42 == -1 )
  {
    goto LABEL_18;
  }
  v44 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, v42, v51)
      : HvpGetCellPaged(BugCheckParameter3, v42, (__int64)v51);
  if ( !v44 )
  {
    goto LABEL_18;
  }
  v45 = CmpValueToData(BugCheckParameter3, v43, v44, &v52, &v49);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v51);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v51);
  }
  if ( !v45 )
  {
    goto LABEL_18;
  }
  v46 = *(_BYTE *)(BugCheckParameter3 + 140) & 1;
  if ( (*v45 & *v23) != 0 )
  {
    v24 = v46 == 0;
    v22 = BugCheckParameter3;
    goto LABEL_22;
  }
  if ( v46 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v49);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v49);
  }
LABEL_18:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v55);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v55);
  }
  LOBYTE(CellPaged) = v10;
  return CellPaged;
}
