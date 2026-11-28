/*
 * XREFs of ??1CAutoColorImageData@@AEAA@XZ @ 0x1801D937C
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x18060545C (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this)
{
  char *v2; // rcx
  unsigned int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rdi

  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v3 )
    {
      v4 = 0LL;
      v5 = v3;
      do
      {
        if ( *(_QWORD *)&v2[v4] )
        {
          operator delete(*(void **)&v2[v4]);
          v2 = (char *)*((_QWORD *)this + 1);
        }
        v4 += 8LL;
        --v5;
      }
      while ( v5 );
    }
    LocalFree(v2);
  }
}
