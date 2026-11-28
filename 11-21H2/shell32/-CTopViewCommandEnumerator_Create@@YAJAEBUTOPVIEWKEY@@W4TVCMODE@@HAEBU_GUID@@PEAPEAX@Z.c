/*
 * XREFs of ?CTopViewCommandEnumerator_Create@@YAJAEBUTOPVIEWKEY@@W4TVCMODE@@HAEBU_GUID@@PEAPEAX@Z @ 0x180326B48
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180326F80 (-EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180327C40 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator_Create(__int64 a1, int a2, int a3, __int64 a4, void **ppv)
{
  void **v8; // rax
  void **v9; // rbx
  struct _GUID v10; // xmm0
  __int128 v11; // xmm1
  HRESULT v12; // edi
  struct _GUID v14; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = (void **)operator new(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *v8 = &CTopViewCommandEnumerator::`vftable';
    v10 = *(struct _GUID *)a1;
    *((_OWORD *)v8 + 1) = *(_OWORD *)a1;
    v11 = *(_OWORD *)(a1 + 16);
    *((_DWORD *)v8 + 12) = a3;
    *((_DWORD *)v8 + 16) = a2;
    *((_OWORD *)v8 + 2) = v11;
    v8[9] = 0LL;
    v8[7] = 0LL;
    v14 = v10;
    v12 = _GetOrCreateFolderTypeDescription(&v14, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, v8 + 7);
    if ( v12 >= 0 )
      v12 = QISearch(
              v9,
              &`CEnumExplorerCommandOverDPA::QueryInterface'::`2'::qit,
              &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
              ppv);
    CTopViewCommandEnumerator::Release((CTopViewCommandEnumerator *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
