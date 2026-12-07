/*
 * XREFs of CcUnmapVacb
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     CcReferenceSharedCacheMapFileObject
 *     CcUpdateSharedCacheMapFlag
 *     MmUnmapViewInSystemCache
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 */

void __fastcall CcUnmapVacb(__int64 a1, __int64 a2, char a3)
{
  char v3; // bp
  _DWORD *v4; // r9
  char v8; // r8
  _KPROCESS *Process; // rcx
  unsigned int v10; // eax
  bool v11; // zf
  _QWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // r8

  v3 = 0;
  v4 = (_DWORD *)(a2 + 152);
  if ( (a3 & 1) != 0 && (*v4 & 0x40) != 0 )
  {
LABEL_19:
    v3 = 1;
    goto LABEL_4;
  }
  if ( (*v4 & 0x200000) != 0 && (*v4 & 0x200) == 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v10 = *(_DWORD *)(a2 + 520);
    if ( HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]) == v10 )
    {
      v11 = (Process[1].DirectoryTableBase & 0x400000000000LL) == 0;
    }
    else
    {
      v11 = !PfCheckDeprioritizeImage(v10);
    }
    if ( v11 )
    {
      goto LABEL_13;
    }
    v12 = CcReferenceSharedCacheMapFileObject(a2);
    v13 = v12[3];
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(a2 + 96), (unsigned __int64)v12, 0x63536343u);
    v14 = (*(__int64 *)(a2 + 8) >> 12) + ((*(_QWORD *)(a2 + 8) & 0xFFFLL) != 0);
    if ( v14 >= ((*(__int64 *)(a1 + 16) >> 12) & 0xFFFFFFFFFFFFFFC0uLL) + 64 )
    {
      v14 = ((*(__int64 *)(a1 + 16) >> 12) & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    }
    if ( v14 <= 1 )
    {
      LODWORD(v14) = 1;
    }
    if ( !(unsigned int)PfCheckDeprioritizeFile(*(_DWORD *)(a2 + 520), v13, v14) )
    {
LABEL_13:
      CcUpdateSharedCacheMapFlag(a2, 0x200000, 0);
      goto LABEL_4;
    }
    goto LABEL_19;
  }
LABEL_4:
  v8 = v3 | 2;
  if ( (a3 & 2) == 0 )
  {
    v8 = v3;
  }
  MmUnmapViewInSystemCache(*(_QWORD *)a1, *(_QWORD *)(a2 + 176), v8);
  if ( (a3 & 2) == 0 )
  {
    *(_QWORD *)a1 = 0LL;
  }
}
