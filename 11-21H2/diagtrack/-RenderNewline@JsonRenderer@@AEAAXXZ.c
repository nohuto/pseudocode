/*
 * XREFs of ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1800170A0
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180108F00 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall JsonRenderer::RenderNewline(JsonRenderer *this)
{
  size_t v1; // rsi
  char *v2; // rbx
  const void *v3; // rbp
  __int64 v5; // rcx
  unsigned int v6; // ecx
  size_t v7; // rdi
  int v8; // edx
  void *v9; // rcx

  v1 = *((unsigned int *)this + 10);
  v2 = (char *)this + 8;
  v3 = (const void *)*((_QWORD *)this + 4);
  v5 = *((unsigned int *)this + 4);
  if ( (unsigned int)v1 > *((_DWORD *)v2 + 3) - (int)v5 )
  {
    JsonInternal::PodVector<char>::GrowBy(v2, (unsigned int)v1);
    v5 = *((unsigned int *)v2 + 2);
  }
  memcpy_0((void *)(*(_QWORD *)v2 + v5), v3, v1);
  *((_DWORD *)v2 + 2) += v1;
  v6 = *((_DWORD *)v2 + 2);
  v7 = *((unsigned int *)this + 13);
  if ( (unsigned int)v7 > *((_DWORD *)v2 + 3) - v6 )
  {
    JsonInternal::PodVector<char>::GrowBy(v2, (unsigned int)v7);
    v6 = *((_DWORD *)v2 + 2);
  }
  v8 = v6;
  v9 = (void *)(v6 + *(_QWORD *)v2);
  if ( (_DWORD)v7 )
  {
    LOBYTE(v8) = 32;
    memset_0(v9, v8, v7);
    *((_DWORD *)v2 + 2) += v7;
  }
  else
  {
    *((_DWORD *)v2 + 2) = v8;
  }
}
