/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180160880
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180056B90 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  char *v1; // rbx
  size_t v3; // rsi
  const void *v4; // rbp
  int v5; // edx
  size_t v6; // rdi

  v1 = (char *)this + 8;
  v3 = *((unsigned int *)this + 10);
  v4 = (const void *)*((_QWORD *)this + 4);
  if ( (unsigned int)v3 > *((_DWORD *)this + 5) - *((_DWORD *)this + 4) )
    JsonInternal::PodVector<char>::GrowBy((__int64)this + 8, v3);
  memcpy_0((void *)(*(_QWORD *)v1 + *((unsigned int *)v1 + 2)), v4, v3);
  *((_DWORD *)v1 + 2) += v3;
  v6 = *((unsigned int *)this + 13);
  if ( (unsigned int)v6 > *((_DWORD *)v1 + 3) - *((_DWORD *)v1 + 2) )
    JsonInternal::PodVector<char>::GrowBy((__int64)v1, v6);
  if ( (_DWORD)v6 )
  {
    LOBYTE(v5) = 32;
    memset_0((void *)(*(_QWORD *)v1 + *((unsigned int *)v1 + 2)), v5, v6);
  }
  *((_DWORD *)v1 + 2) += v6;
}
