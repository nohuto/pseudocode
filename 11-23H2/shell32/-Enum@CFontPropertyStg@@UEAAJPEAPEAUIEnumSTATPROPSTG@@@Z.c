/*
 * XREFs of ?Enum@CFontPropertyStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804CA720
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804B3E20 (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 */

__int64 __fastcall CFontPropertyStg::Enum(CFontPropertyStg *this, struct IEnumSTATPROPSTG **a2)
{
  const struct _GUID *v2; // rdi
  const GUID **v3; // r10
  struct _tagpropertykey *v4; // rbx
  __int64 v5; // r8
  struct IEnumSTATPROPSTG **v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  struct _tagpropertykey *v10[10]; // [rsp+20h] [rbp-68h] BYREF

  v2 = (const struct _GUID *)*((_QWORD *)this + 2);
  v3 = (const GUID **)&off_18070C530;
  do
  {
    v4 = (struct _tagpropertykey *)*v3;
    if ( IsEqualGUID(*v3, v2) )
    {
      v10[v5] = v4;
      LODWORD(v5) = v5 + 1;
    }
    v3 = (const GUID **)(v7 + 8);
  }
  while ( v8 != 1 );
  return SHCreateEnumPropStg(v2, (const GUID **)v10, v5, v6);
}
