/*
 * XREFs of _PrivCopyOffloadStatus @ 0x1800FB970
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadIncapableStatus @ 0x1800FB9EC (CopyOffloadIncapableStatus.c)
 *     CopyOffloadUpdateCache @ 0x1800FBA28 (CopyOffloadUpdateCache.c)
 */

void __fastcall PrivCopyOffloadStatus(int a1, unsigned int a2, _QWORD *a3)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // edx
  __int64 v6; // r10
  void *v7; // rcx

  if ( a3 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
          CopyOffloadFreeContext(a3);
      }
      else
      {
        if ( (unsigned int)CopyOffloadIncapableStatus(a2) )
        {
          v7 = 0LL;
LABEL_6:
          CopyOffloadUpdateCache(v7);
          return;
        }
        if ( v5 == -1073740700 )
        {
LABEL_9:
          v7 = *(void **)(v6 + 24);
          goto LABEL_6;
        }
      }
    }
    else if ( (unsigned int)CopyOffloadIncapableStatus(a2) )
    {
      goto LABEL_9;
    }
  }
}
