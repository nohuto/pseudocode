/*
 * XREFs of HidpEtwRundown @ 0x1C001AA10
 * Callers:
 *     HidClassEtwEnableCallback @ 0x1C0010BB8 (HidClassEtwEnableCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x1C00111A8 (McTemplateK0_EtwWriteTransfer.c)
 *     WPP_RECORDER_SF_qdL @ 0x1C00117D0 (WPP_RECORDER_SF_qdL.c)
 */

void __fastcall HidpEtwRundown(char a1)
{
  char *Pool2; // rdi
  unsigned int v3; // r15d
  KIRQL v4; // al
  unsigned __int64 v5; // rbx
  KIRQL v6; // r12
  unsigned int v7; // edx
  unsigned int v8; // r14d
  int v9; // edx
  int v10; // r8d
  void *v11; // rax
  void *v12; // rcx
  void *v13; // rax
  int v14; // ecx
  void *v15; // rax
  int v16; // ecx
  void *v17; // rax
  int v18; // ecx
  void *v19; // rax
  int v20; // ecx
  unsigned int v21; // r8d
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rdx
  char *v26; // rcx
  unsigned int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 ActivityId; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  __int64 *p_ActivityId; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  unsigned __int64 v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  void *v41; // [rsp+C8h] [rbp-40h]
  int v42; // [rsp+D0h] [rbp-38h]
  int v43; // [rsp+D4h] [rbp-34h]
  void *v44; // [rsp+D8h] [rbp-30h]
  int v45; // [rsp+E0h] [rbp-28h]
  int v46; // [rsp+E4h] [rbp-24h]
  void *v47; // [rsp+E8h] [rbp-20h]
  int v48; // [rsp+F0h] [rbp-18h]
  int v49; // [rsp+F4h] [rbp-14h]
  void *v50; // [rsp+F8h] [rbp-10h]
  int v51; // [rsp+100h] [rbp-8h]
  int v52; // [rsp+104h] [rbp-4h]
  void *v53; // [rsp+108h] [rbp+0h]
  int v54; // [rsp+110h] [rbp+8h]
  int v55; // [rsp+114h] [rbp+Ch]
  unsigned int *v56; // [rsp+118h] [rbp+10h]
  __int64 v57; // [rsp+120h] [rbp+18h]
  unsigned __int64 v58; // [rsp+128h] [rbp+20h]
  __int64 v59; // [rsp+130h] [rbp+28h]
  __int64 v60; // [rsp+138h] [rbp+30h]
  int v61; // [rsp+140h] [rbp+38h]
  int v62; // [rsp+144h] [rbp+3Ch]
  unsigned __int64 v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  int *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  __int64 *v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h]
  unsigned __int64 v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  unsigned __int64 v71; // [rsp+188h] [rbp+80h]
  __int64 v72; // [rsp+190h] [rbp+88h]
  unsigned __int64 v73; // [rsp+198h] [rbp+90h]
  __int64 v74; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v75; // [rsp+1A8h] [rbp+A0h]
  __int64 v76; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v77; // [rsp+1B8h] [rbp+B0h]
  __int64 v78; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 v79; // [rsp+1C8h] [rbp+C0h]
  int v80; // [rsp+1D0h] [rbp+C8h]
  int v81; // [rsp+1D4h] [rbp+CCh]
  char *v82; // [rsp+1D8h] [rbp+D0h]
  unsigned int v83; // [rsp+1E0h] [rbp+D8h]
  int v84; // [rsp+1E4h] [rbp+DCh]

  ActivityId = 0LL;
  LODWORD(v29) = 0;
  Pool2 = 0LL;
  v28 = 0;
  v27 = 0;
  v3 = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_START, &ActivityId_8);
  v4 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v5 = allFdoExtensions;
  v6 = v4;
  while ( v5 )
  {
    v7 = *(_DWORD *)(v5 + 168);
    v8 = 68 * v7;
    v27 = v7;
    if ( v7 > v3 )
    {
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0);
      Pool2 = (char *)ExAllocatePool2(64LL, v8, 1130654024LL);
      if ( !Pool2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_qdL(
            *(_QWORD *)(v5 + 680),
            v9,
            3,
            78,
            (__int64)&WPP_33212a2010d935d8acb04538133ca1fc_Traceguids,
            *(_QWORD *)v5,
            v27,
            v8);
        }
        break;
      }
      v7 = v27;
    }
    UserData.Ptr = v5;
    v3 = v7;
    *(_QWORD *)&UserData.Size = 8LL;
    ActivityId = **(_QWORD **)(*(_QWORD *)v5 + 64LL);
    p_ActivityId = &ActivityId;
    v35 = v5 + 108;
    v37 = v5 + 110;
    v39 = v5 + 112;
    v34 = 8LL;
    v36 = 2LL;
    v38 = 2LL;
    v40 = 2LL;
    if ( *(_QWORD *)(v5 + 48) )
      v10 = *(_DWORD *)(v5 + 24);
    else
      v10 = 2;
    v11 = *(void **)(v5 + 16);
    v12 = &unk_1C0023C10;
    v42 = v10;
    v43 = 0;
    if ( v11 )
      v12 = v11;
    v41 = v12;
    v13 = *(void **)(v5 + 32);
    if ( v13 )
    {
      v14 = *(_DWORD *)(v5 + 40);
    }
    else
    {
      v13 = &unk_1C0023C10;
      v14 = 2;
    }
    v44 = v13;
    v45 = v14;
    v46 = 0;
    v15 = *(void **)(v5 + 48);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v5 + 56);
    }
    else
    {
      v15 = &unk_1C0023C10;
      v16 = 2;
    }
    v47 = v15;
    v48 = v16;
    v49 = 0;
    v17 = *(void **)(v5 + 64);
    if ( v17 )
    {
      v18 = *(_DWORD *)(v5 + 72);
    }
    else
    {
      v17 = &unk_1C0023C10;
      v18 = 2;
    }
    v50 = v17;
    v51 = v18;
    v52 = 0;
    v19 = *(void **)(v5 + 80);
    if ( v19 )
    {
      v20 = *(_DWORD *)(v5 + 88);
    }
    else
    {
      v19 = &unk_1C0023C10;
      v20 = 2;
    }
    v53 = v19;
    v21 = 0;
    v55 = 0;
    v56 = &v27;
    v58 = v5 + 144;
    v54 = v20;
    v57 = 4LL;
    v59 = 4LL;
    v22 = *(_DWORD *)(v5 + 144);
    v60 = *(_QWORD *)(v5 + 136);
    v63 = v5 + 364;
    v62 = 0;
    v61 = v22;
    v64 = 4LL;
    v23 = *(_DWORD *)(v5 + 4LL * *(unsigned int *)(v5 + 1584) + 1556);
    v65 = &v28;
    v28 = v23;
    v66 = 4LL;
    v24 = *(_DWORD *)(v5 + 248);
    v81 = 0;
    LODWORD(v29) = v24;
    v67 = &v29;
    v69 = v5 + 2088;
    v71 = v5 + 2048;
    v73 = v5 + 2056;
    v75 = v5 + 2064;
    v77 = v5 + 2072;
    v68 = 4LL;
    v70 = 8LL;
    v72 = 8LL;
    v74 = 8LL;
    v76 = 8LL;
    v78 = 8LL;
    v79 = v5 + 2080;
    v80 = 8;
    if ( v7 )
    {
      do
      {
        v25 = *(_QWORD *)(v5 + 152) + 424LL * v21;
        v26 = &Pool2[68 * v21];
        *(_DWORD *)v26 = *(_DWORD *)v25;
        *((_WORD *)v26 + 2) = *(_WORD *)(v25 + 8);
        *((_WORD *)v26 + 3) = *(_WORD *)(v25 + 10);
        *((_DWORD *)v26 + 2) = *(_DWORD *)(v25 + 352);
        *(_QWORD *)(v26 + 12) = *(_QWORD *)(v25 + 360);
        *(_QWORD *)(v26 + 20) = *(_QWORD *)(v25 + 376);
        *(_QWORD *)(v26 + 28) = *(_QWORD *)(v25 + 384);
        *(_QWORD *)(v26 + 36) = *(_QWORD *)(v25 + 392);
        *(_QWORD *)(v26 + 44) = *(_QWORD *)(v25 + 400);
        *(_QWORD *)(v26 + 52) = *(_QWORD *)(v25 + 408);
        *(_QWORD *)(v26 + 60) = *(_QWORD *)(v25 + 416);
        if ( a1 )
          _InterlockedExchange64((volatile __int64 *)(v25 + 416), 0LL);
        ++v21;
      }
      while ( v21 < v27 );
    }
    v84 = 0;
    v82 = Pool2;
    v83 = v8;
    EtwWrite(
      MS_HIDCLASS_ETW_PROVIDER_Context[0],
      &HIDCLASS_ETW_EVENT_DEVICE_INFORMATION_V1,
      &ActivityId_8,
      0x17u,
      &UserData);
    if ( a1 )
      _InterlockedExchange64((volatile __int64 *)(v5 + 2080), 0LL);
    v5 = *(_QWORD *)(v5 + 496);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v6);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(MS_HIDCLASS_ETW_PROVIDER_Context, &HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId_8);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0);
}
