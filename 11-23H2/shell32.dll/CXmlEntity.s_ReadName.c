/*
 * XREFs of ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z
 * Callers:
 *     ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 *     ?Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CXmlEntity::s_ReadName(struct IXmlReader *a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // [rsp+20h] [rbp-28h]
  const WCHAR *v7; // [rsp+30h] [rbp-18h] BYREF

  result = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))a1->lpVtbl->GetLocalName)(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v7[v5] );
      return _AllocStringWorker<CTCoAllocPolicy>(0LL, v4, v7, v5, v6, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
