/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x18064EB60
 * Callers:
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x18036BE00 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180025C5C (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x180025C80 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x18026895C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(const WCHAR *pszPath, struct _IDA *a2, struct IDataObject *a3)
{
  UINT v4; // ebx
  int v5; // edi
  struct _IDA *v6; // rsi
  const void *v7; // rcx
  const struct _ITEMID_CHILD **v8; // r14
  unsigned int cidl; // eax
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  __int64 v11; // rcx
  struct tagSTGMEDIUM v13; // [rsp+50h] [rbp-38h] BYREF
  struct _IDA *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v4 = 0;
  v5 = SHGetItemArrayFromDataObj(a3, &v13, &ppv);
  if ( v5 >= 0 )
  {
    v6 = ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + ppv->aoffset[0]),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv) >= 0 )
    {
      v8 = (const struct _ITEMID_CHILD **)LocalAlloc(0x40u, 8LL * v6->cidl);
      if ( v8 )
      {
        cidl = v6->cidl;
        if ( v6->cidl )
        {
          do
          {
            IDListPtr = IDA_GetIDListPtr(v6, v4);
            v11 = v4++;
            v8[v11] = IDListPtr;
            cidl = v6->cidl;
          }
          while ( v4 < v6->cidl );
        }
        v5 = _InvokeCommandOnChildIDs(pszPath, 0, (struct IShellFolder *)ppv, v8, cidl);
        LocalFree(v8);
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(struct _IDA *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ReleaseStgMediumHGLOBAL(v7, &v13);
  }
  return (unsigned int)v5;
}
