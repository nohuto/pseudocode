/*
 * XREFs of ?VidSchiSynchronouslyCancelPendingFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 * Callers:
 *     ?VidSchiCancelHwQueuedFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DEVICE@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 * Callees:
 *     VidSchiCompleteFlipEntry
 */

void __fastcall VidSchiSynchronouslyCancelPendingFlips(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        struct VIDSCH_FLIP_QUEUE *a4,
        unsigned int a5)
{
  unsigned int v6; // ebx
  int v8; // esi
  __int64 v9; // r13
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // edx
  _DWORD *v13; // r11
  unsigned int v14; // edx
  char v15; // r9
  bool v16; // zf
  int v17; // eax
  char v18; // r15
  int v19; // r8d
  unsigned __int64 v20; // r10
  __int64 v21; // rcx
  int v22; // eax

  if ( a4 )
  {
    v6 = *((_DWORD *)a4 + 17);
    v8 = ((unsigned __int8)*((_DWORD *)a4 + 18) + 1) & 0x3F;
    v9 = *((_QWORD *)a2 + a3 + 400);
    while ( v6 != v8 )
    {
      v10 = 1384LL * v6;
      v11 = *(_DWORD *)((char *)a4 + v10 + 1172);
      if ( v11 > 0xC || (v12 = 4673, !_bittest(&v12, v11)) )
      {
        if ( v11 == 5 || v11 == 15 )
        {
          v13 = *(_DWORD **)((char *)a4 + v10 + 1296);
          if ( (*(_DWORD *)((_BYTE *)a4 + v10 + 1256) & 0x10) != 0 )
          {
            v14 = ((unsigned __int16)*v13 | (unsigned __int16)(*v13 >> 10)) & 0x3FF;
          }
          else
          {
            v14 = (1 << *((_DWORD *)a2 + 38)) - 1;
          }
          v15 = -1;
          v16 = !_BitScanForward((unsigned int *)&v17, v14);
          if ( !v16 )
          {
            v15 = v17;
          }
          v18 = 0;
          if ( v14 )
          {
            while ( 1 )
            {
              v19 = 1 << v15;
              v20 = *(_QWORD *)((char *)v13 + ((8 * v13[2] + 231) & 0xFFFFFFF8) * v18 + 24);
              if ( v20 )
              {
                v21 = 288LL * v15;
                if ( (v19 & a5) == 0 || v20 < *(_QWORD *)(v21 + v9 + 408) || v20 > *(_QWORD *)(v21 + v9 + 416) )
                {
                  break;
                }
              }
              v14 &= ~v19;
              v15 = -1;
              v16 = !_BitScanForward((unsigned int *)&v22, v14);
              if ( !v16 )
              {
                v15 = v22;
              }
              ++v18;
              if ( !v14 )
              {
                goto LABEL_20;
              }
            }
          }
          else
          {
LABEL_20:
            VidSchiCompleteFlipEntry(a1);
          }
        }
      }
      v6 = ((_BYTE)v6 + 1) & 0x3F;
    }
  }
}
