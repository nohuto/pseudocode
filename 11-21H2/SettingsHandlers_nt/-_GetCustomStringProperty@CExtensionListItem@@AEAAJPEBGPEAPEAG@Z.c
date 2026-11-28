/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1801EDC7C
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801ED578 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x1801E5B48 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v4; // rcx
  int v6; // ebx
  __int64 v7; // rax
  HSTRING v8; // rcx
  int v9; // eax
  IMalloc *StringRawBuffer; // rax
  int v11; // eax
  _QWORD *v12; // rcx
  _QWORD *v14; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h]
  _QWORD v19[4]; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v4 + 128LL))(v4, &v14);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v18 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v19, a2);
    v7 = *v14;
    v16 = 0LL;
    string = (HSTRING)&v17;
    v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(v7 + 48))(v14, v19[0], &v16);
    RoVariant::OutRef::~OutRef((RoVariant::OutRef *)&string);
    if ( v6 >= 0 )
    {
      v6 = v18;
      v8 = 0LL;
      string = 0LL;
      if ( v18 == 7 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 152LL))(v17, &string);
        v8 = string;
        v6 = v9;
        if ( v9 >= 0 )
        {
          StringRawBuffer = (IMalloc *)WindowsGetStringRawBuffer(string, 0LL);
          v11 = CoAllocString(StringRawBuffer, a3);
          v8 = string;
          v6 = v11;
        }
      }
      else if ( v18 >= 0 )
      {
        v6 = -2147316576;
      }
      if ( v8 )
        WindowsDeleteString(v8);
    }
    if ( v17 && ((v18 - 3) & 0xFFFFFFFB) == 0 )
      (*(void (**)(void))(*(_QWORD *)v17 + 16LL))();
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
  }
  return (unsigned int)v6;
}
