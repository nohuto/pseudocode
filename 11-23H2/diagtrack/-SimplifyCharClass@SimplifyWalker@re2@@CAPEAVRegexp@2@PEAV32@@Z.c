/*
 * XREFs of ?SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z @ 0x1802D9B1C
 * Callers:
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802D9570 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C6DC4 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

struct re2::Regexp *__fastcall re2::SimplifyWalker::SimplifyCharClass(struct re2::Regexp *this, __int64 a2)
{
  int v3; // ecx
  struct re2::Regexp *result; // rax
  __int16 v5; // cx

  v3 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
  if ( !v3 )
  {
    result = (struct re2::Regexp *)operator new(0x28uLL);
    v5 = *((_WORD *)this + 1);
    *(_WORD *)result = 1;
LABEL_3:
    *((_WORD *)result + 1) = v5;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *(_OWORD *)((char *)result + 24) = 0LL;
    return result;
  }
  if ( v3 == 1114112 )
  {
    result = (struct re2::Regexp *)operator new(0x28uLL);
    v5 = *((_WORD *)this + 1);
    *(_WORD *)result = 12;
    goto LABEL_3;
  }
  return re2::Regexp::Incref(this, a2);
}
