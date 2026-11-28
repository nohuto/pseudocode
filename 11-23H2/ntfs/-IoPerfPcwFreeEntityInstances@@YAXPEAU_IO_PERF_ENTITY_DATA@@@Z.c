/*
 * XREFs of ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C0189DE0
 * Callers:
 *     ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C0189D58 (-IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x1C02B12E8 (-IoPerfPcwRemoveCounter@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfPcwFreeEntityInstances(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rax
  unsigned __int16 i; // di
  void *v5; // rcx

  if ( *((_QWORD *)a1 + 16) )
  {
    v2 = *((_DWORD *)a1 + 27);
    *((_BYTE *)a1 + 152) = 0;
    v3 = v2 / (unsigned __int16)dword_1C00ACED8;
    if ( Src && (unsigned int)v3 < dword_1C00ACFA0 )
      *((_QWORD *)Src + v3) = 0LL;
    for ( i = 0; i < (unsigned __int16)dword_1C00ACED8; ++i )
      RtlFreeUnicodeString((PUNICODE_STRING)(*((_QWORD *)a1 + 16) + 8LL + 456LL * i));
    v5 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 16, 0LL);
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
  }
}
