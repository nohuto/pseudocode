/*
 * XREFs of ?get_accRole@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1805CC770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessible::get_accRole(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  __int128 v3; // xmm0
  IRecordInfo *pRecInfo; // xmm1_8
  LONG v6; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  IRecordInfo *v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+54h] [rbp-24h] BYREF
  _BYTE v14[4]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v15[4]; // [rsp+5Ch] [rbp-1Ch] BYREF

  v3 = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  a3->vt = 3;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v8 = (__int64 *)*((_QWORD *)this + 5);
      if ( v8 )
      {
        v9 = *v8;
        v10 = v3;
        v11 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v9 + 104))(v8, &v10);
      }
      break;
    case 2:
      if ( (*(int (__fastcall **)(_QWORD, int *, _BYTE *, _BYTE *, int *))(**((_QWORD **)this + 11) + 56LL))(
             *((_QWORD *)this + 11),
             &v13,
             v15,
             v14,
             &v12) >= 0
        && v12 )
      {
        v6 = 22;
      }
      else
      {
        v6 = v13 != 0 ? 11 : 2;
      }
      a3->lVal = v6;
      return 0LL;
    case 4:
      a3->lVal = 12;
      return 0LL;
  }
  return 2147614723LL;
}
