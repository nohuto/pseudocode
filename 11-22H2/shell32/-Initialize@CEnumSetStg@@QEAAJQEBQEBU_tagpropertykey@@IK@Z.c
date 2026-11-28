/*
 * XREFs of ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x1804B3B34
 * Callers:
 *     ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B4584 (-SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CEnumSetStg::Initialize(CEnumSetStg *this, const GUID **a2, unsigned int a3)
{
  _QWORD *v3; // rsi
  __int64 v7; // r14
  int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // r10d
  int v11; // r10d

  *((_DWORD *)this + 3) = 0;
  v3 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  v7 = a3;
  if ( is_mul_ok(a3, 0x10uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 16LL * a3, (void **)this + 3);
    if ( v8 >= 0 && a3 )
    {
      do
      {
        v9 = *((unsigned int *)this + 4);
        v10 = 0;
        if ( (_DWORD)v9 )
        {
          while ( !IsEqualGUID(*a2, (const GUID *)(*v3 + 16LL * v10)) )
          {
            v10 = v11 + 1;
            if ( v10 >= (unsigned int)v9 )
              goto LABEL_7;
          }
        }
        else
        {
LABEL_7:
          if ( (unsigned int)v9 < a3 )
          {
            *(GUID *)(*v3 + 16 * v9) = **a2;
            ++*((_DWORD *)this + 4);
          }
        }
        ++a2;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
