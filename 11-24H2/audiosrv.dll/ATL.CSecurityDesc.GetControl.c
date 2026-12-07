/*
 * XREFs of ?GetControl@CSecurityDesc@ATL@@QEBA_NPEAG@Z
 * Callers:
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 *     ?MakeAbsolute@CSecurityDesc@ATL@@QEAAXXZ
 *     ?MakeSelfRelative@CSecurityDesc@ATL@@QEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall ATL::CSecurityDesc::GetControl(ATL::CSecurityDesc *this, unsigned __int16 *a2)
{
  void *v2; // rcx
  bool result; // al
  DWORD dwRevision; // [rsp+38h] [rbp+10h] BYREF

  result = a2
        && (*a2 = 0, v2 = (void *)*((_QWORD *)this + 1), dwRevision = 0, v2)
        && GetSecurityDescriptorControl(v2, a2, &dwRevision);
  return result;
}
