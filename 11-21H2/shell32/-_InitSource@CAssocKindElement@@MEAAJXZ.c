/*
 * XREFs of ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x180270EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocKindElement::_InitSource(CAssocKindElement *this)
{
  int v2; // edi
  __int64 v3; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[4]; // [rsp+30h] [rbp-228h] BYREF
  int v9; // [rsp+38h] [rbp-220h]
  _BYTE v10[516]; // [rsp+3Ch] [rbp-21Ch] BYREF

  *(_QWORD *)v8 = *(_QWORD *)L"Kind.";
  v9 = *(_DWORD *)L".";
  memset_0(v10, 0, 0x1FCuLL);
  v2 = StringCchCatW(v8, 260LL, *((char **)this + 6));
  if ( v2 >= 0 )
  {
    v4 = (_QWORD *)((char *)this + 24);
    v5 = *((_QWORD *)this + 3);
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64 *))(*(_QWORD *)v5 + 80LL))(v5, v8, &v7);
      if ( v2 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
        *v4 = v7;
      }
    }
    else
    {
      return (unsigned int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v8, v3, (struct IQuerySource **)this + 3);
    }
  }
  return (unsigned int)v2;
}
