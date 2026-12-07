/*
 * XREFs of ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 * Callers:
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?VidSchiCancelQueuedFlips@@YAJPEAU_VIDSCH_GLOBAL@@II_KPEA_KI@Z
 *     ?VidSchiDecrementPendingFlipsForFlipEntry@@YAIPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiSetNextFlipEarliestIdealTime@@YAXPEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

void __fastcall VidSchiCancelAndRequeueIndependentFlips(struct _VIDSCH_GLOBAL *a1, unsigned int a2)
{
  unsigned int v2; // r13d
  __int64 i; // rsi
  struct VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // r15d
  unsigned int v20; // r12d
  int v21; // r14d
  int v22; // eax
  unsigned int v23; // r13d
  unsigned int v24; // esi
  __int64 v25; // r15
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned __int64 *v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-60h]
  struct _VIDSCH_GLOBAL *v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h]
  unsigned __int64 v37; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp+10h]
  unsigned int v39; // [rsp+B0h] [rbp+18h]
  __int64 v40; // [rsp+B8h] [rbp+20h]

  v38 = a2;
  v2 = a2;
  v35 = a1;
  LODWORD(v36) = a2;
  for ( i = 0xFFFFFFFFLL; ; i = (unsigned int)(i + 1) )
  {
    HIDWORD(v36) = i;
    if ( (_DWORD)i == *((_DWORD *)a1 + 38) )
    {
      break;
    }
    FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v35);
    v6 = (__int64)FlipQueue;
    if ( FlipQueue )
    {
      if ( !*((_BYTE *)FlipQueue + 80) )
      {
        v40 = v2;
        v7 = *(int *)(288 * i + *((_QWORD *)a1 + v2 + 400) + 188);
        if ( (int)v7 > -1 )
        {
          if ( *((_QWORD *)a1 + 416) + 160 * v7 )
          {
            v8 = *(unsigned int *)(v6 + 68);
            v9 = *(_DWORD *)(1384 * v8 + v6 + 1172);
            if ( (v9 == 5 || v9 == 15) && (*(_DWORD *)(1384 * v8 + v6 + 1256) & 0x2000) != 0 )
            {
              v10 = ((unsigned __int8)*(_DWORD *)(v6 + 72) + 1) & 0x3F;
              if ( (_DWORD)v8 != v10 )
              {
                while ( 1 )
                {
                  v11 = 1384LL * (unsigned int)v8;
                  if ( (*(_DWORD *)(v11 + v6 + 1256) & 0x100000) == 0 )
                  {
                    break;
                  }
                  v12 = ((_BYTE)v8 + 1) & 0x3F;
                  LODWORD(v8) = v12;
                  if ( v12 == v10 )
                  {
                    goto LABEL_35;
                  }
                }
                v13 = v11 + v6 + 120;
                if ( v13 )
                {
                  v14 = *(_QWORD *)(v13 + 1176);
                  v37 = 0LL;
                  v15 = *(_QWORD *)(v14 + 24);
                  v16 = VidSchiCancelQueuedFlips(a1, v2, i, v15, &v37, 3u);
                  if ( v16 < 0 || (v17 = v37, v37 < v15) )
                  {
                    WdLogSingleEntry3(3LL, v16, (unsigned int)i, v15);
                  }
                  else
                  {
                    v18 = *(unsigned int *)(v6 + 72);
                    v19 = -1;
                    v20 = -1;
                    LODWORD(v37) = -1;
                    v39 = v18;
                    v21 = ((_BYTE)v18 + 1) & 0x3F;
                    if ( (_DWORD)v8 != v21 )
                    {
                      while ( *(_QWORD *)(*(_QWORD *)(1384LL * (unsigned int)v8 + v6 + 1296) + 24LL) != v17 )
                      {
                        v22 = ((_BYTE)v8 + 1) & 0x3F;
                        LODWORD(v8) = v22;
                        if ( v22 == v21 )
                        {
                          goto LABEL_23;
                        }
                      }
                      v20 = *(_DWORD *)(v6 + 68);
                      v19 = v8;
                      LODWORD(v37) = v8;
                      if ( (_DWORD)v8 != v20 )
                      {
                        v20 = ((_BYTE)v8 - 1) & 0x3F;
                      }
                    }
LABEL_23:
                    v23 = v19;
                    if ( v19 != v21 )
                    {
                      v24 = v38;
                      v25 = v40;
                      do
                      {
                        v26 = 1384LL * v23;
                        VidSchiDecrementPendingFlipsForFlipEntry(
                          a1,
                          *((struct _VIDSCH_PRESENT_INFO **)a1 + v25 + 400),
                          (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v26 + v6 + 120));
                        *(_DWORD *)(v26 + v6 + 1256) |= 0x100000u;
                        *(_DWORD *)(v26 + v6 + 1172) = 2;
                        *(_QWORD *)(v26 + v6 + 1184) = ++*(_QWORD *)(v6 + 88);
                        VidSchiUpdateFlipQueueHistory(7, (__int64)a1, v24, v6, v23);
                        v23 = ((_BYTE)v23 + 1) & 0x3F;
                      }
                      while ( v23 != v21 );
                      LODWORD(i) = HIDWORD(v36);
                      v19 = v37;
                      v18 = v39;
                    }
                    v2 = v38;
                    if ( bTracingEnabled && (byte_1C0076A44 & 1) != 0 )
                    {
                      v27 = 1384LL * (unsigned int)v18;
                      v28 = 1384LL * v19;
                      LODWORD(v34) = *(_DWORD *)(v27 + v6 + 1168);
                      LODWORD(v33) = *(_DWORD *)(v28 + v6 + 1168);
                      LODWORD(v32) = i;
                      LODWORD(v31) = v38;
                      McTemplateK0pqqqq_EtwWriteTransfer(
                        v27,
                        v28,
                        v18,
                        *((_QWORD *)a1 + 2),
                        v31,
                        v32,
                        v33,
                        v34,
                        v35,
                        v36);
                    }
                    v29 = *(_DWORD *)(v6 + 64);
                    while ( v29 != *(_DWORD *)(v6 + 56) )
                    {
                      ++*(_QWORD *)(v6 + 88);
                      v30 = 1384LL * v29;
                      v29 = ((_BYTE)v29 + 1) & 0x3F;
                      *(_QWORD *)(v30 + v6 + 1184) = *(_QWORD *)(v6 + 88);
                    }
                    VidSchiSetNextFlipEarliestIdealTime(
                      a1,
                      v2,
                      (struct VIDSCH_FLIP_QUEUE *)v6,
                      (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(1384LL * v20 + v6 + 120));
                    *(_DWORD *)(v6 + 72) = v20;
                    *(_DWORD *)(v6 + 64) = v19;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_35:
    ;
  }
}
