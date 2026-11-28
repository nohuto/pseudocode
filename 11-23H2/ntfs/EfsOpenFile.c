/*
 * XREFs of EfsOpenFile @ 0x1C02A4F40
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     EfsTriggerServiceStart @ 0x1C02A30B8 (EfsTriggerServiceStart.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4660 (EfsGetEfsStreamInfo.c)
 *     EfsIsKeyDplWrapped @ 0x1C02A4994 (EfsIsKeyDplWrapped.c)
 *     EfsReadEfsData @ 0x1C02A9754 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C02AB758 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsOpenFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 **a9,
        _QWORD *a10)
{
  int EfsData; // edi
  void *v13; // r15
  int v14; // r13d
  int v15; // r14d
  _QWORD *v17; // rbx
  unsigned int v18; // eax
  void *v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  void *v22; // r10
  int v23; // eax
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  bool v29; // zf
  char v30; // al
  unsigned int v31; // r9d
  unsigned int v32; // eax
  void *v33; // rcx
  int EfsStreamInfo; // eax
  __int64 v35; // rcx
  _QWORD *v36; // rdi
  _QWORD *v37; // rsi
  int v38; // [rsp+30h] [rbp-C8h] BYREF
  size_t Size; // [rsp+34h] [rbp-C4h] BYREF
  int v40; // [rsp+3Ch] [rbp-BCh]
  unsigned int v41; // [rsp+40h] [rbp-B8h] BYREF
  void *Src; // [rsp+48h] [rbp-B0h] BYREF
  int v43; // [rsp+50h] [rbp-A8h]
  _QWORD *v44; // [rsp+58h] [rbp-A0h]
  int v45; // [rsp+60h] [rbp-98h]
  __int64 v46; // [rsp+68h] [rbp-90h]
  _QWORD *v47; // [rsp+70h] [rbp-88h]
  __int64 v48; // [rsp+78h] [rbp-80h]
  __int64 v49; // [rsp+80h] [rbp-78h]
  __int64 v50; // [rsp+88h] [rbp-70h]
  _BYTE v51[32]; // [rsp+90h] [rbp-68h] BYREF
  unsigned int *v52; // [rsp+B0h] [rbp-48h]
  int v53; // [rsp+B8h] [rbp-40h]
  int v54; // [rsp+BCh] [rbp-3Ch]

  v40 = a4;
  v50 = a3;
  v49 = a1;
  v46 = a6;
  v44 = a10;
  v48 = (__int64)a10;
  EfsData = 0;
  v41 = 0;
  Size = 0LL;
  v13 = 0LL;
  Src = 0LL;
  v14 = 0;
  v15 = 0;
  v38 = 0;
  LOBYTE(v43) = 0;
  if ( !byte_1C00ACCC4 )
    return 3221225488LL;
  if ( (a4 & 0x15) == 0 && (*(_WORD *)(a3 + 24) & 0x4000) != 0 )
    return 0LL;
  if ( (unsigned __int8)XboxCryptoSupported() )
    v40 = a4 | 0x100;
  v17 = ExAllocateFromNPagedLookasideList(&Lookaside);
  *v44 = v17;
  if ( !v17 )
    return 3221225626LL;
  v47 = v17;
  v17[1] = 0LL;
  v17[2] = 0LL;
  v17[3] = 0LL;
  *(_DWORD *)v17 = 0;
  *((_DWORD *)v17 + 1) = a5;
  switch ( v40 & 0xF )
  {
    case 1:
      *(_DWORD *)v17 = -1073741823;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, v46, 0, (unsigned int)&Src, (__int64)&Size, (__int64)&Size + 4);
        v45 = EfsData;
        v32 = Size;
        v13 = Src;
        v14 = HIDWORD(Size);
      }
      else
      {
        v32 = v41;
      }
      if ( EfsData >= 0 && v14 == 0x10000 )
      {
        v17[2] = v13;
        v33 = v13;
        v13 = 0LL;
        EfsStreamInfo = EfsGetEfsStreamInfo(v33, v32, 1, &v38, 4);
        EfsData = EfsStreamInfo;
        if ( EfsStreamInfo >= 0 )
        {
          v15 = v38;
          *((_DWORD *)v17 + 7) = v38;
        }
        else
        {
          EfspTraceLogAssert(v35, 5LL, 878LL, (unsigned int)EfsStreamInfo);
          EfsData = -1073741790;
          v15 = v38;
        }
      }
      break;
    case 2:
      EfsData = EfsReadEfsData(v49, v46, 0, (unsigned int)&Src, (__int64)&Size, (__int64)&Size + 4);
      if ( HIDWORD(Size) != 0x10000 )
      {
        if ( (unsigned int)dword_1C00A7228 > 5 && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
        {
          v41 = v31;
          v52 = &v41;
          v53 = 4;
          v54 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C00A7228,
            (unsigned __int8 *)dword_1C007FE04,
            0LL,
            0LL,
            3u,
            (PEVENT_DATA_DESCRIPTOR)v51);
        }
        v13 = Src;
        break;
      }
      v22 = Src;
      v17[1] = Src;
      v13 = 0LL;
      *(_DWORD *)v17 = 4;
      if ( *a9 )
      {
        *(_DWORD *)v17 = 536870916;
        if ( EfsIsKeyDplWrapped(a9) )
        {
          if ( EfsData < 0 )
            EfspTraceLogAssert(v26, 5LL, 733LL, (unsigned int)EfsData);
          ExFreeToNPagedLookasideList(&Lookaside, v17);
          *v44 = 0LL;
          return 3221225506LL;
        }
      }
      else
      {
        *(_DWORD *)v17 = 1073741828;
      }
      v23 = EfsGetEfsStreamInfo(v22, (unsigned int)Size, 1, &v38, 4);
      EfsData = v23;
      if ( v23 < 0 )
      {
        EfspTraceLogAssert(v24, 5LL, 754LL, (unsigned int)v23);
        EfsData = -1073741790;
        v15 = v38;
        v25 = v40;
        goto LABEL_36;
      }
      v15 = v38;
      *((_DWORD *)v17 + 6) = v38;
      v25 = v40;
      if ( (v40 & 0x400) == 0 )
      {
        if ( (v40 & 0x100) != 0 )
        {
          if ( v15 == 3 )
            goto LABEL_36;
          v27 = 769LL;
          goto LABEL_35;
        }
        if ( v15 == 3 && (v40 & 0x200) == 0 )
        {
          v27 = 773LL;
LABEL_35:
          EfsData = -1073741790;
          EfspTraceLogAssert(v24, 5LL, v27, 3221225506LL);
        }
      }
LABEL_36:
      if ( (v25 & 0x10000) != 0 )
      {
        if ( (unsigned int)(v15 - 1) <= 1 && (v28 = v17[1], *(_DWORD *)(v28 + 4) == 1) )
        {
          v29 = (*(_BYTE *)(v28 + 14) & 2) == 0;
          v30 = v43;
          if ( !v29 )
            v30 = 1;
        }
        else
        {
          v30 = v43;
        }
        if ( v30 )
          *(_DWORD *)v17 = 0;
        else
          *(_DWORD *)v17 |= 0x80000000;
      }
      break;
    case 4:
      *(_DWORD *)v17 = -1073741822;
      if ( a2 )
      {
        EfsData = EfsReadEfsData(a2, v46, 0, (unsigned int)&Src, (__int64)&Size, (__int64)&Size + 4);
        v45 = EfsData;
        v18 = Size;
        v13 = Src;
        v14 = HIDWORD(Size);
      }
      else
      {
        v18 = v41;
      }
      if ( EfsData >= 0 && v14 == 0x10000 )
      {
        v17[2] = v13;
        v19 = v13;
        v13 = 0LL;
        v20 = EfsGetEfsStreamInfo(v19, v18, 1, &v38, 4);
        EfsData = v20;
        if ( v20 >= 0 )
        {
          v15 = v38;
          *((_DWORD *)v17 + 7) = v38;
        }
        else
        {
          EfspTraceLogAssert(v21, 5LL, 945LL, (unsigned int)v20);
          EfsData = -1073741790;
          v15 = v38;
        }
      }
      break;
  }
  if ( (v40 & 5) != 0 && (*(_WORD *)(v50 + 24) & 4) != 0 && v15 != 3 )
  {
    v36 = v44;
    if ( *v44 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v36 = 0LL;
    }
    if ( v13 )
      ExFreePoolWithTag(v13, 0);
    return 0LL;
  }
  if ( *(_DWORD *)v17 && v15 != 3 )
    EfsTriggerServiceStart();
  if ( v13 )
    ExFreePoolWithTag(v13, 0);
  if ( EfsData < 0 )
  {
    v37 = v44;
    if ( *v44 )
    {
      ExFreeToNPagedLookasideList(&Lookaside, v17);
      *v37 = 0LL;
    }
  }
  return (unsigned int)EfsData;
}
