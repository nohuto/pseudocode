/*
 * XREFs of ?bPushMergeScrScan@STACKOBJ@@QEAAHXZ
 * Callers:
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callees:
 *     ?bExpand@STACKOBJ@@QEAAHK@Z
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 *     ?vMergeSpans@@YAXPEAU_SPAN@@0000@Z
 *     memmove
 */

__int64 __fastcall STACKOBJ::bPushMergeScrScan(STACKOBJ *this)
{
  __int64 v1; // rsi
  int v3; // edi
  unsigned int v4; // edi
  unsigned int v5; // edx
  unsigned int v6; // ebp
  _DWORD *v7; // rdx
  __int64 v8; // r8

  v1 = *((_QWORD *)this + 2);
  v3 = *(_DWORD *)(v1 + 4);
  if ( v3 )
  {
    v4 = 8 * v3 + 24;
    v5 = v4 + *((_DWORD *)this + 1);
    v6 = v4;
    if ( v5 > *(_DWORD *)this && !(unsigned int)STACKOBJ::bExpand(this, v5) )
    {
      return 0LL;
    }
    *(_QWORD *)(v1 + 16) = *((_QWORD *)this + 1);
    if ( *((_DWORD *)this + 1) )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 1);
      v8 = (unsigned int)v7[2];
      if ( *v7 == **((_DWORD **)this + 2) )
      {
        v4 = v8 + v4 - 24;
        v6 -= 24;
        if ( v4 > *(_DWORD *)(*((_QWORD *)this + 3) + 8LL) && !(unsigned int)STACKOBJ::bExpandScanline(this, v4, 1) )
        {
          return 0LL;
        }
        **((_DWORD **)this + 3) = **((_DWORD **)this + 2);
        *(_QWORD *)(*((_QWORD *)this + 3) + 16LL) = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL);
        *(_DWORD *)(*((_QWORD *)this + 3) + 4LL) = *(_DWORD *)(*((_QWORD *)this + 2) + 4LL)
                                                 + *(_DWORD *)(*((_QWORD *)this + 1) + 4LL);
        vMergeSpans(
          (struct _SPAN *)(*((_QWORD *)this + 1) + 24LL),
          (struct _SPAN *)(*((_QWORD *)this + 1) + 8 * (*(unsigned int *)(*((_QWORD *)this + 1) + 4LL) + 3LL)),
          (struct _SPAN *)(*((_QWORD *)this + 2) + 24LL),
          (struct _SPAN *)(*((_QWORD *)this + 2) + 8 * (*(unsigned int *)(*((_QWORD *)this + 2) + 4LL) + 3LL)),
          (struct _SPAN *)(*((_QWORD *)this + 3) + 24LL));
        v1 = *((_QWORD *)this + 3);
      }
      else
      {
        *((_QWORD *)this + 1) = (char *)v7 + v8;
      }
    }
    *((_DWORD *)this + 1) += v6;
    *(_DWORD *)(v1 + 8) = v4;
    memmove(*((void **)this + 1), (const void *)v1, v4);
  }
  return 1LL;
}
