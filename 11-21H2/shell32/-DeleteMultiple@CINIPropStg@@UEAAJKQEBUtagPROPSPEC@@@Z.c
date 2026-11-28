/*
 * XREFs of ?DeleteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@@Z @ 0x18042D150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x18042E4E0 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

int __fastcall CINIPropStg::DeleteMultiple(CINIPropStg *this, unsigned int a2, const struct tagPROPSPEC *const a3)
{
  int result; // eax
  unsigned int i; // ebx
  _BYTE v8[200]; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v9[216]; // [rsp+F8h] [rbp-100h] BYREF

  if ( (*((_BYTE *)this + 136) & 3) == 0 )
    return -2147287035;
  result = 0;
  for ( i = 0; i < a2; ++i )
  {
    if ( result < 0 )
      break;
    result = CINIPropStg::_GetPropSettings(this, &a3[i], (struct INIPROPSETTINGS *)v8);
    if ( result == 1 )
    {
      result = -2147286953;
    }
    else if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _BYTE *, __int64, _QWORD))(**((_QWORD **)this + 19) + 80LL))(
                 *((_QWORD *)this + 19),
                 v8,
                 v9,
                 1LL,
                 0LL);
    }
  }
  return result;
}
