/*
 * XREFs of MiLockPatchIatForDV
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     IopAllocateMdl
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiInitializeDriverPatchState
 *     MiLockDriverPageRange
 *     MiPrepareDriverPatchState
 *     MiUnlockAndFreeDvPatchImage
 *     MmMapLockedPagesSpecifyCache
 *     RtlImageDirectoryEntryToData
 */

_BOOL8 __fastcall MiLockPatchIatForDV(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  char *v5; // r15
  __int64 v6; // r14
  __int64 *Pool2; // rax
  int v8; // ebx
  __int64 *v9; // r12
  __int64 SessionVm; // rax
  __int64 v11; // r9
  __int64 *v12; // rsi
  _SLIST_ENTRY *Mdl; // rax
  unsigned int v14; // r9d
  __int64 v15; // r8
  char *v16; // rcx
  char *v17; // rcx
  __int64 **v18; // rcx
  ULONG Size; // [rsp+70h] [rbp+8h] BYREF
  int v21; // [rsp+78h] [rbp+10h]

  Size = 0;
  v21 = 0;
  v2 = 0LL;
  v5 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xCu, &Size);
  if ( v5 && (v6 = Size, Size >= 8) )
  {
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'PtoH');
    v2 = Pool2;
    if ( !Pool2 )
    {
LABEL_4:
      v8 = -1073741670;
      goto LABEL_24;
    }
    v9 = Pool2 + 2;
    MiInitializeDriverPatchState(a1, (__int64)(Pool2 + 2));
    if ( (unsigned int)MiGetSystemRegionType(*(_QWORD *)(a1 + 48)) == 1 )
    {
      SessionVm = MiGetSessionVm();
    }
    else
    {
      SessionVm = (__int64)MiGetAnyMultiplexedVm(1);
    }
    v8 = MiPrepareDriverPatchState((__int64)v9, SessionVm);
    if ( v8 < 0 )
    {
      goto LABEL_24;
    }
    if ( (MiFlags & 0x8000) != 0 )
    {
      v21 = 1;
      v12 = v2 + 15;
    }
    else
    {
      Mdl = IopAllocateMdl(*(_QWORD *)(a1 + 48), *(_DWORD *)(a1 + 64), 0, v11, 0LL, 0);
      v12 = v2 + 15;
      v2[15] = (__int64)Mdl;
      if ( !Mdl )
      {
        goto LABEL_4;
      }
      v14 = 0;
      if ( ((*((unsigned int *)&Mdl[2].Next + 2) + ((__int64)Mdl[2].Next & 0xFFFLL) + 4095) & 0xFFFFFFFFFFFFF000uLL) != 0 )
      {
        v15 = 0LL;
        do
        {
          ++v14;
          *((_QWORD *)&Mdl[3].Next + v15) = qword_140C697C8;
          v15 = v14;
        }
        while ( v14 < (*(unsigned int *)(*v12 + 40) + (*(_DWORD *)(*v12 + 32) & 0xFFFuLL) + 4095) >> 12 );
      }
    }
    v8 = MiLockDriverPageRange(
           v9,
           (unsigned int)((_DWORD)v5 - *(_DWORD *)(a1 + 48)) >> 12,
           ((unsigned int)((_DWORD)v5 - *(_DWORD *)(a1 + 48)) >> 12)
         + ((v6 + 4095 + (unsigned __int64)((unsigned __int16)v5 & 0xFFF)) >> 12)
         - 1,
           v21,
           *v12);
    if ( v8 >= 0 )
    {
      if ( *v12 )
      {
        v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)*v12, 0, MmCached, 0LL, 0, 0x10u);
        if ( !v16 )
        {
          goto LABEL_4;
        }
        v17 = &v16[(_QWORD)v5 - *(_QWORD *)(a1 + 48)];
      }
      else
      {
        v17 = v5;
      }
      *((_DWORD *)v2 + 34) = v6;
      v2[16] = (__int64)v17;
      v18 = *(__int64 ***)(a2 + 64);
      if ( *v18 != (__int64 *)(a2 + 56) )
      {
        __fastfail(3u);
      }
      *v2 = a2 + 56;
      v2[1] = (__int64)v18;
      *v18 = v2;
      *(_QWORD *)(a2 + 64) = v2;
      v2 = 0LL;
    }
  }
  else
  {
    v8 = 0;
  }
LABEL_24:
  *(_DWORD *)(a2 + 72) = v8;
  if ( v2 )
  {
    MiUnlockAndFreeDvPatchImage(v2);
  }
  return v8 >= 0;
}
