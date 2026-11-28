/*
 * XREFs of ??1CAutoColorImageData@@AEAA@XZ @ 0x18055E6A4
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x180560FEC (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this)
{
  char *v2; // rcx
  unsigned int v3; // edx
  char *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi

  v2 = (char *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v3 )
    {
      v4 = v2;
      v5 = 0LL;
      v6 = v3;
      do
      {
        if ( *(_QWORD *)&v2[v5] )
        {
          operator delete(*(void **)&v2[v5]);
          v2 = (char *)*((_QWORD *)this + 1);
          v4 = v2;
        }
        v5 += 8LL;
        --v6;
      }
      while ( v6 );
      v2 = v4;
    }
    LocalFree(v2);
  }
}
