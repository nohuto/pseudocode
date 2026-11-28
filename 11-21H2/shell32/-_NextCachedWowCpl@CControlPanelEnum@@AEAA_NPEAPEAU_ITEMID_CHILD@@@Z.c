/*
 * XREFs of ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180102FD4
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180102A60 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1801030D8 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180338B00 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042A900 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CControlPanelEnum::_NextCachedWowCpl(HDPA *this, struct _ITEMID_CHILD **a2)
{
  char v4; // si
  int v5; // eax
  char *Ptr; // r14
  const unsigned __int16 *v8; // r15
  const unsigned __int16 *v9; // r14
  const unsigned __int16 *FileNameW; // rax
  bool DoesPolicyAllow; // r14
  HDPA v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  int v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 164) )
    CControlPanelEnum::_UpdateWowCache((CControlPanelEnum *)this);
  v5 = *((_DWORD *)this + 40);
  do
  {
    if ( v5 >= *((_DWORD *)this + 38) )
      break;
    Ptr = (char *)DPA_GetPtr(this[18], v5);
    memset_0(pszPath, 0, 0x208uLL);
    StringCchCopyW((char *)pszPath, 260LL, Ptr + 36);
    IDControlCreate(
      pszPath,
      -*((_DWORD *)Ptr + 6),
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7) + 36],
      (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 8) + 36],
      1,
      a2);
    if ( !(unsigned int)SHWindowsPolicy(&POLID_RestrictCpl) && !(unsigned int)SHWindowsPolicy(&POLID_DisallowCpl) )
      goto LABEL_15;
    v8 = (const unsigned __int16 *)&Ptr[2 * *((unsigned int *)Ptr + 7)];
    v9 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    LOWORD(v14) = 0;
    if ( (**(int (__fastcall ***)(HDPA, GUID *, __int64 *))this[6])(
           this[6],
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v13) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v13 + 136LL))(
             v13,
             *a2,
             &PKEY_ApplicationName,
             &v14) >= 0 )
        v9 = (const unsigned __int16 *)*((_QWORD *)&v14 + 1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    FileNameW = PathFindFileNameW(pszPath);
    DoesPolicyAllow = CPL_DoesPolicyAllow(v8 + 18, FileNameW, v9);
    if ( !DoesPolicyAllow )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
    ATL::CComVariant::Clear((ATL::CComVariant *)&v14);
    if ( DoesPolicyAllow )
    {
LABEL_15:
      v16[0] = 0;
      v12 = this[6];
      if ( v12
        && (*(int (__fastcall **)(HDPA, _QWORD, __int64, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
             v12,
             *a2,
             0x100000LL,
             0LL,
             v16) >= 0
        && (v16[0] & 0x100000) != 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
      else
      {
        v4 = 1;
      }
    }
    v5 = ++*((_DWORD *)this + 40);
  }
  while ( !v4 );
  return v4;
}
