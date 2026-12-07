/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  struct _GUID *v2; // rdi
  struct _tagpropertykey *const *v3; // r10
  struct _tagpropertykey *v4; // rbx
  __int64 v5; // r8
  struct IEnumSTATPROPSTG **v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = (struct _GUID *)*((_QWORD *)this + 2);
  v3 = &off_18070C530;
  do
  {
    v4 = *v3;
    if ( IsEqualGUID(*(_QWORD **)v3, v2) )
    {
      v10[v5] = v4;
      LODWORD(v5) = v5 + 1;
    }
    v3 = (struct _tagpropertykey *const *)(v7 + 8);
  }
  while ( v8 != 1 );
  return SHCreateEnumPropStg(v2, (const struct _tagpropertykey *const *)v10, v5, v6);
}
