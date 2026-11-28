/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026590
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18004703C (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(LARGE_INTEGER *this, const struct _GUID *a2, void **a3)
{
  __int64 v5; // rax
  unsigned int v7; // edi
  int (__fastcall *v8)(LARGE_INTEGER); // rax
  LARGE_INTEGER v9; // rbp
  LARGE_INTEGER v11; // rcx
  LARGE_INTEGER v12; // rax
  struct tagPROPVARIANT v13; // [rsp+20h] [rbp-68h] BYREF
  struct _tagpropertykey v14; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v5 && this[46].QuadPart )
  {
    v8 = (int (__fastcall *)(LARGE_INTEGER))qword_180755BA8;
    v9 = this[43];
    if ( qword_180755BA8 == -1 )
    {
      GetProcFromComCtl32(&qword_180755BA8, "ImageList_GetImageCount");
      v8 = (int (__fastcall *)(LARGE_INTEGER))qword_180755BA8;
    }
    if ( v8 && ((__int64 (__fastcall *)(_QWORD))v8)((LARGE_INTEGER)v9.QuadPart) > 0 || BYTE1(this[51].LowPart) )
    {
      v11 = this[11];
      memset(&v14, 0, sizeof(v14));
      if ( v11.QuadPart )
        (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v11.QuadPart + 24LL))(v11, &v14);
      v12 = this[45];
      memset(&v13, 0, sizeof(v13));
      if ( v12.QuadPart )
        v13.vt = 31;
      v13.hVal = v12;
      return (unsigned int)CreatePropertyValue(&v13, &v14, a2, a3);
    }
  }
  return v7;
}
