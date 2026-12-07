/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive
 * Callers:
 *     RootPmeEventDispatcher
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 i; // rdi
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  int v29; // [rsp+58h] [rbp-A8h] BYREF
  int v30; // [rsp+5Ch] [rbp-A4h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+80h] [rbp-80h] BYREF
  const char *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  int *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  int *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  int *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  int *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  __int64 *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  int *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]
  int *v59; // [rsp+150h] [rbp+50h]
  __int64 v60; // [rsp+158h] [rbp+58h]
  BOOL *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  int *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]
  int *v65; // [rsp+180h] [rbp+80h]
  __int64 v66; // [rsp+188h] [rbp+88h]

  v2 = a1;
  v3 = 1;
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 356) == 1
        && !*(_QWORD *)(v2 + 152)
        && (unsigned int)dword_1C003E0D8 > 5
        && tlgKeywordOn() )
      {
        v6 = *(_QWORD *)(v2 + 144);
        v37 = "ChildlessBus";
        v39 = (int *)(v2 + 640);
        v19 = *(_DWORD *)(v2 + 396);
        v41 = &v19;
        v43 = &v20;
        v21 = *(_DWORD *)(v2 + 624);
        v45 = &v21;
        v22 = *(_DWORD *)(v2 + 632);
        v47 = &v22;
        v38 = 13LL;
        v40 = 40LL;
        v42 = 4LL;
        v20 = 1;
        v44 = 4LL;
        v46 = 4LL;
        v48 = 4LL;
        if ( !v6 || (v7 = 1, !*(_QWORD *)(v6 + 992)) )
        {
          v7 = 0;
        }
        v23 = v7;
        v49 = &v23;
        v50 = 4LL;
        if ( v6 )
        {
          v8 = (*(_DWORD *)(v6 + 920) >> 22) & 1;
        }
        else
        {
          v8 = 0;
        }
        v24 = v8;
        v51 = &v24;
        v52 = 4LL;
        if ( v6 )
        {
          v9 = (*(_DWORD *)(v6 + 920) >> 23) & 1;
        }
        else
        {
          v9 = 0;
        }
        v25 = v9;
        v54 = 4LL;
        v53 = &v25;
        tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_1C0034A28, v4, v5, 0xBu, &v36);
      }
      KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
      if ( v3 )
      {
        break;
      }
      if ( v2 == a1 )
      {
        goto LABEL_43;
      }
      if ( *(_QWORD *)(v2 + 112) )
      {
        v2 = *(_QWORD *)(v2 + 112);
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
    }
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( !*(_BYTE *)(i + 48)
        && (*(_DWORD *)(i + 1096) == 1 || *(_DWORD *)(i + 1148) != 3)
        && (unsigned int)dword_1C003E0D8 > 5
        && tlgKeywordOn() )
      {
        v30 = v11;
        v14 = *(_QWORD *)(v2 + 144);
        v37 = "EndPoint";
        v22 = *(unsigned __int16 *)(i + 36);
        v39 = &v22;
        v21 = *(unsigned __int16 *)(i + 38);
        v41 = &v21;
        v20 = *(unsigned __int8 *)(i + 40);
        v43 = &v20;
        v19 = *(unsigned __int16 *)(i + 44);
        v45 = &v19;
        v26 = *(unsigned __int16 *)(i + 46);
        v47 = &v26;
        v27 = *(unsigned __int8 *)(i + 41);
        v49 = &v27;
        v28 = *(unsigned __int8 *)(i + 42);
        v51 = &v28;
        v29 = *(unsigned __int8 *)(i + 43);
        v53 = &v29;
        v15 = *(_QWORD *)(i + 200) == 0LL;
        v35 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(i + 1376);
        v55 = &v35;
        v57 = &v30;
        v31 = *(_DWORD *)(i + 1148);
        v59 = &v31;
        v38 = 9LL;
        v32 = !v15;
        v61 = &v32;
        v40 = 4LL;
        v42 = 4LL;
        v44 = 4LL;
        v46 = 4LL;
        v48 = 4LL;
        v50 = 4LL;
        v52 = 4LL;
        v54 = 4LL;
        v56 = 8LL;
        v58 = 4LL;
        v60 = 4LL;
        v62 = 4LL;
        if ( v14 )
        {
          v16 = (*(_DWORD *)(v14 + 920) >> 22) & 1;
        }
        else
        {
          v16 = 0;
        }
        v33 = v16;
        v63 = &v33;
        v64 = 4LL;
        if ( v14 )
        {
          v17 = (*(_DWORD *)(v14 + 920) >> 23) & 1;
        }
        else
        {
          v17 = 0;
        }
        v34 = v17;
        v66 = 4LL;
        v65 = &v34;
        tlgWriteTransfer_EtwWriteTransfer(v14, (unsigned __int8 *)dword_1C003492A, v12, v13, 0x11u, &v36);
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
    if ( !*(_QWORD *)(a1 + 144) )
    {
      break;
    }
    v18 = *(_QWORD *)(v2 + 120);
    if ( v18 || v2 != a1 && (v18 = *(_QWORD *)(v2 + 112)) != 0 )
    {
      v2 = v18;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_43:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
