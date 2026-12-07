/*
 * XREFs of ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z
 * Callers:
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z
 * Callees:
 *     ??$SafeRelease@UIAssociationElement@@@@YAXPEAPEAUIAssociationElement@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CAssocArray::_FirstElement(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v5; // ebx
  bool v6; // zf
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v8) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8) )
    {
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
             v8,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a3) >= 0 )
      {
        if ( !a2
          || ((int)IUnknown_GetClassID(*a3, (__int64)v9) < 0
           || !IsEqualGUID(v9, &CLSID_AssocFolderElement) && !IsEqualGUID(v9, &CLSID_AssocStarElement)
            ? (v6 = a2 == 1)
            : (v6 = a2 == 2),
              v6) )
        {
          v5 = 0;
          break;
        }
        SafeRelease<IAssociationElement>(a3);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
