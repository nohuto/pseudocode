/*
 * XREFs of ?GetTsfCategory@CustomProfile@@QEBA?AU_GUID@@XZ @ 0x180298150
 * Callers:
 *     ?_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z @ 0x180298E6C (-_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z.c)
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CustomProfile::GetTsfCategory(CustomProfile *this, struct _GUID *__return_ptr retstr)
{
  __int64 v2; // rax
  bool v3; // zf
  GUID *v4; // rax
  struct _GUID v5; // xmm0
  struct _GUID *result; // rax

  v2 = *((_QWORD *)this + 2) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 3) - *(_QWORD *)GUID_NULL.Data4;
  v3 = v2 == 0;
  v4 = &GUID_TFCAT_TIP_KEYBOARD;
  if ( !v3 )
    v4 = (GUID *)((char *)this + 52);
  v5 = *v4;
  result = retstr;
  *retstr = v5;
  return result;
}
