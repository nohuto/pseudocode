/*
 * XREFs of ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C3EC
 * Callers:
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x18007C350 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802C6090 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CLayerCallback_CreateInstance(struct CIconCache *a1, const struct _GUID *a2, void **a3)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi
  CIconCache *v9; // rcx

  v5 = (volatile signed __int32 *)operator new(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CLayerCallback::`vftable';
    *((_QWORD *)v5 + 2) = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
    v7 = QISearch(
           (void *)v5,
           &`CLayerCallback::QueryInterface'::`2'::qit,
           &GUID_00000000_0000_0000_c000_000000000046,
           a3);
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v6 = &CLayerCallback::`vftable';
      v9 = (CIconCache *)*((_QWORD *)v6 + 2);
      if ( v9 )
        CIconCache::Release(v9);
      operator delete((void *)v6, 0x18uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
