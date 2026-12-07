/*
 * XREFs of Isoch_Stage_CompleteTD
 * Callers:
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 *     Isoch_Transfer_CompleteStaleStages
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memset
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 *     WPP_RECORDER_SF_DDqd
 *     WPP_RECORDER_SF_DDqdDDDD
 *     WPP_RECORDER_SF_DDqq
 *     WPP_RECORDER_SF_DDqqD
 */

int __fastcall Isoch_Stage_CompleteTD(unsigned __int8 *a1, int a2, __int64 a3, char a4, _BYTE *a5, _DWORD *a6)
{
  __int64 *v6; // rbx
  int v7; // r13d
  int v8; // edi
  int v11; // r12d
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r15
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // rdi
  __int64 v20; // rbp
  KIRQL v21; // r15
  __int64 v22; // r8
  unsigned __int8 *v23; // rbp
  __int64 *v24; // r15
  __int64 *v25; // rdi
  __int64 *v26; // r15
  __int64 *v27; // rdi
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edx
  unsigned int v31; // r8d
  __int64 *v32; // rax
  __int64 **v33; // rcx
  int v34; // eax
  __int64 v35; // r9
  _DWORD *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  unsigned int v39; // eax
  int v40; // eax
  _DWORD *v41; // rcx
  int v42; // eax
  _MDL *v43; // rcx
  __int64 v44; // r8
  KIRQL v45; // di
  KIRQL v46; // dl
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // rcx
  __int64 **v52; // rcx
  int MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v55; // [rsp+28h] [rbp-90h]
  __int64 v56; // [rsp+30h] [rbp-88h]
  char v57[8]; // [rsp+40h] [rbp-78h]
  __int64 v58; // [rsp+70h] [rbp-48h]
  __int64 v59; // [rsp+C0h] [rbp+8h]
  int v60; // [rsp+D0h] [rbp+18h]
  char v61; // [rsp+D8h] [rbp+20h]

  v61 = a4;
  v60 = a3;
  v6 = *(__int64 **)a1;
  v7 = a3;
  v8 = *((_DWORD *)a1 + 12);
  v11 = -1073545216;
  *a6 = 0;
  LODWORD(v12) = (_DWORD)a5;
  v13 = v6[7];
  v14 = v6[6] + 140;
  *a5 = 0;
  v15 = v8 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( *(_DWORD *)(v14 + 12 * v16 + 8) == -1 )
    {
      v12 = (int)v16;
      v59 = (int)v16;
      if ( (int)v16 >= 0 )
      {
        v48 = 12LL * (int)v16;
        v58 = v48;
        do
        {
          if ( *(_DWORD *)(v48 + v14 + 8) != -1 )
          {
            break;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v49 = *(_QWORD *)(v13 + 56);
            LODWORD(v56) = *(_DWORD *)(v49 + 144);
            LODWORD(v55) = *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 135LL);
            WPP_RECORDER_SF_DDqq(
              *(PVOID *)(v49 + 80),
              2u,
              a3,
              0x18u,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              v55,
              v56,
              v6[3],
              a1);
            v12 = v59;
            v48 = v58;
          }
          --v12;
          *(_DWORD *)(v48 + v14 + 8) = -1073545216;
          v48 -= 12LL;
          v59 = v12;
          v58 = v48;
        }
        while ( v12 >= 0 );
        v7 = v60;
        a4 = v61;
      }
    }
  }
  v17 = v14 + 12LL * v15;
  if ( *(_DWORD *)(v17 + 8) == -1 )
  {
    LODWORD(v12) = a2 - 26;
    if ( (unsigned int)(a2 - 26) > 2 || v7 )
    {
      if ( a2 == 1 )
      {
LABEL_6:
        v11 = 0;
      }
      else
      {
        switch ( a2 )
        {
          case 0:
            v11 = -1;
            break;
          case 2:
            v11 = -1073741805;
            break;
          case 3:
          case 31:
            v11 = -1073741806;
            break;
          case 6:
            v11 = -1073741820;
            break;
          case 10:
            v11 = -1073741803;
            break;
          case 13:
          case 26:
          case 28:
            goto LABEL_6;
          case 20:
            v11 = -1073741804;
            break;
          case 23:
            break;
          case 27:
            v11 = -1073610752;
            break;
          case 34:
            v11 = -1073741802;
            break;
          case 199:
            v11 = -1073741807;
            if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 336LL), 0x3Eu) )
            {
              v11 = -1073709056;
            }
            break;
          default:
            v11 = -1073741807;
            break;
        }
      }
      *(_DWORD *)(v17 + 8) = v11;
      *((_DWORD *)v6 + 21) += v7;
      v12 = *(_QWORD *)(v13 + 56);
      if ( *(_DWORD *)(v12 + 120) == 5 )
      {
        *(_DWORD *)(v17 + 4) = v7;
      }
    }
  }
  v18 = *((_DWORD *)a1 + 11);
  if ( v15 == v18 )
  {
    if ( !a4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          LODWORD(v12) = WPP_RECORDER_SF_DDqqD(
                           *(PVOID *)(*(_QWORD *)(v13 + 56) + 80LL),
                           5u,
                           (unsigned int)(v18 - *((_DWORD *)a1 + 10) + 1),
                           0x1Au,
                           MessageGuid,
                           *(_BYTE *)(*(_QWORD *)(v13 + 48) + 135LL));
        }
      }
      return v12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)&v57[4] = HIDWORD(a1);
      WPP_RECORDER_SF_DDqqD(
        *(PVOID *)(*(_QWORD *)(v13 + 56) + 80LL),
        4u,
        (unsigned int)(v18 - *((_DWORD *)a1 + 10) + 1),
        0x19u,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v13 + 48) + 135LL));
    }
    if ( *(_BYTE *)(v13 + 280) )
    {
      v50 = *((_DWORD *)a1 + 40);
      if ( v50 )
      {
        TR_SendCompleteStageRequest(v13, v50);
        SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 104LL), (__int64)(a1 + 128));
      }
    }
    else if ( *((_QWORD *)a1 + 9) )
    {
      v19 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
      v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 96LL) + 24LL);
      v21 = KfRaiseIrql(2u);
      LOBYTE(v22) = (*(_DWORD *)(v19 + 32) & 1) == 0;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v20 + 8) + 96LL))(v20, *((_QWORD *)a1 + 9), v22);
      KeLowerIrql(v21);
      *((_QWORD *)a1 + 9) = 0LL;
    }
    *(_BYTE *)(v13 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 96));
    v23 = *(unsigned __int8 **)a1;
    if ( a1[56] )
    {
      IoFreeMdl(*((PMDL *)a1 + 8));
      *((_QWORD *)a1 + 8) = 0LL;
      a1[56] = 0;
    }
    v24 = (__int64 *)*((_QWORD *)a1 + 1);
    v25 = (__int64 *)(a1 + 8);
    if ( v24 != (__int64 *)(a1 + 8) )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 336LL), 0x32u) )
      {
        do
        {
          memset((void *)v24[2], 0, *((unsigned int *)v24 + 11));
          v24 = (__int64 *)*v24;
        }
        while ( v25 != v24 );
      }
      v47 = v13 + 208;
      if ( (__int64 *)*v25 != v25 )
      {
        **((_QWORD **)a1 + 2) = *(_QWORD *)v47;
        *(_QWORD *)(*(_QWORD *)v47 + 8LL) = *((_QWORD *)a1 + 2);
        *(_QWORD *)v47 = *v25;
        *(_QWORD *)(*v25 + 8) = v47;
        *((_QWORD *)a1 + 2) = a1 + 8;
        *v25 = (__int64)v25;
      }
    }
    v26 = (__int64 *)*((_QWORD *)a1 + 3);
    v27 = (__int64 *)(a1 + 24);
    v28 = v13 + 208;
    if ( v26 != (__int64 *)(a1 + 24) )
    {
      if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v13 + 40) + 336LL), 0x32u) )
      {
        do
        {
          memset((void *)v26[2], 0, *((unsigned int *)v26 + 11));
          v26 = (__int64 *)*v26;
        }
        while ( v27 != v26 );
        v28 = v13 + 208;
      }
      if ( (__int64 *)*v27 != v27 )
      {
        **(_QWORD **)(v28 + 8) = *v27;
        *(_QWORD *)(*v27 + 8) = *(_QWORD *)(v28 + 8);
        **((_QWORD **)a1 + 4) = v28;
        *(_QWORD *)(v28 + 8) = *((_QWORD *)a1 + 4);
        *((_QWORD *)a1 + 4) = a1 + 24;
        *v27 = (__int64)v27;
      }
    }
    v29 = v23[128];
    v30 = v23[132];
    --v23[130];
    v31 = v23[129];
    if ( a1 == &v23[v30 * v29 + 144] )
    {
      v23[132] = (v30 + 1) % v31;
    }
    else
    {
      v23[131] = (int)(v31 + v23[131] - 1) % (int)v31;
    }
    ++*((_DWORD *)v6 + 28);
    if ( *((_DWORD *)v6 + 25) != *((_DWORD *)v6 + 24) )
    {
      goto LABEL_51;
    }
    if ( *((_DWORD *)v6 + 16) == 1 )
    {
      v32 = (__int64 *)*v6;
      if ( *(__int64 **)(*v6 + 8) == v6 )
      {
        v33 = (__int64 **)v6[1];
        if ( *v33 == v6 )
        {
          *v33 = v32;
          v32[1] = (__int64)v33;
          v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2048))(
                  WdfDriverGlobals,
                  v6[3]);
          if ( v34 >= 0 )
          {
            *((_DWORD *)v6 + 16) = 0;
LABEL_34:
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 96), *(_BYTE *)(v13 + 104));
            v35 = v6[6];
            if ( *(_WORD *)(v35 + 2) == 10 )
            {
LABEL_35:
              v36 = (_DWORD *)(v35 + 36);
            }
            else
            {
              switch ( *(_WORD *)(v35 + 2) )
              {
                case '9':
                case ':':
                  v36 = (_DWORD *)(v35 + 52);
                  break;
                default:
                  goto LABEL_35;
              }
            }
            v37 = 0LL;
            *v36 = *((_DWORD *)v6 + 21);
            v38 = 0LL;
            v39 = *((_DWORD *)v6 + 24);
            if ( v39 )
            {
              while ( 1 )
              {
                v40 = *(_DWORD *)(v35 + 12 * v38 + 148);
                if ( v40 == -1 )
                {
                  break;
                }
                if ( v40 )
                {
                  goto LABEL_90;
                }
                v37 = (unsigned int)(v37 + 1);
                v41 = (_DWORD *)(v35 + 136);
LABEL_40:
                ++*(_DWORD *)(v13 + 256);
                v38 = (unsigned int)(v38 + 1);
                v39 = *((_DWORD *)v6 + 24);
                if ( (unsigned int)v38 >= v39 )
                {
                  goto LABEL_41;
                }
              }
              *(_DWORD *)(v35 + 12 * v38 + 148) = -1073610752;
LABEL_90:
              v41 = (_DWORD *)(v35 + 136);
              ++*(_DWORD *)(v35 + 136);
              ++*(_DWORD *)(v13 + 260);
              goto LABEL_40;
            }
            v41 = (_DWORD *)(v35 + 136);
LABEL_41:
            if ( *v41 == v39 )
            {
              *(_DWORD *)(v35 + 4) = -1073739008;
              v42 = -1073741823;
            }
            else
            {
              *(_DWORD *)(v35 + 4) = 0;
              v42 = 0;
            }
            *((_DWORD *)v6 + 17) = v42;
            ++*(_DWORD *)(v13 + 240);
            *(_QWORD *)(v13 + 248) += *((unsigned int *)v6 + 21);
            if ( *((int *)v6 + 17) < 0 )
            {
              ++*(_DWORD *)(v13 + 244);
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_DDqdDDDD(
                *(PVOID *)(*(_QWORD *)(v13 + 56) + 80LL),
                *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 135LL),
                v37,
                v35,
                MessageGuid,
                *(_BYTE *)(*(_QWORD *)(v13 + 48) + 135LL),
                *(_DWORD *)(*(_QWORD *)(v13 + 56) + 144LL),
                v6[3],
                *((_DWORD *)v6 + 17));
            }
            v43 = (_MDL *)v6[9];
            if ( v43 )
            {
              v44 = v6[6];
              switch ( *(_WORD *)(v44 + 2) )
              {
                case '9':
                case ':':
                  goto LABEL_94;
                default:
                  if ( v43 != *(_MDL **)(v44 + 48) )
                  {
LABEL_94:
                    IoFreeMdl(v43);
                    v6[9] = 0LL;
                  }
                  break;
              }
            }
            *((_BYTE *)v6 + 16) = 0;
            v45 = KfRaiseIrql(2u);
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
              WdfDriverGlobals,
              v6[3],
              *((unsigned int *)v6 + 17));
            KeLowerIrql(v45);
            *(_BYTE *)(v13 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 96));
LABEL_51:
            --*(_DWORD *)(v13 + 376);
            v46 = *(_BYTE *)(v13 + 104);
            *a6 = *(_DWORD *)(v13 + 376);
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 96), v46);
            LODWORD(v12) = (_DWORD)a5;
            *a5 = 1;
            return v12;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v51 = *(_QWORD *)(v13 + 56);
            *(_DWORD *)v57 = v34;
            LODWORD(v56) = *(_DWORD *)(v51 + 144);
            LODWORD(v55) = *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 135LL);
            WPP_RECORDER_SF_DDqd(
              *(PVOID *)(v51 + 80),
              4u,
              *(unsigned __int8 *)(*(_QWORD *)(v13 + 48) + 135LL),
              0x11u,
              (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
              v55,
              v56,
              v6[3],
              *(_QWORD *)v57);
          }
          *((_DWORD *)v6 + 16) = 2;
          v52 = *(__int64 ***)(v13 + 408);
          if ( *v52 == (__int64 *)(v13 + 400) )
          {
            *v6 = v13 + 400;
            v6[1] = (__int64)v52;
            *v52 = v6;
            *(_QWORD *)(v13 + 408) = v6;
            goto LABEL_51;
          }
        }
      }
      __fastfail(3u);
    }
    if ( *((_DWORD *)v6 + 16) == 3 )
    {
      goto LABEL_51;
    }
    goto LABEL_34;
  }
  return v12;
}
