/*
 * XREFs of ?RealMessage@CWrapOldCallback@@UEAAJI_K_J@Z @ 0x180386360
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWrapOldCallback::RealMessage(CWrapOldCallback *this, unsigned int a2, __int64 a3, _DWORD *a4)
{
  int v4; // eax
  _DWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp-20h]
  char *v8; // [rsp+50h] [rbp-18h]

  switch ( a2 )
  {
    case 8u:
      v6[1] = a4[1];
      v6[0] = *a4;
      v8 = (char *)this + 120;
      v7 = (_DWORD *)*((_QWORD *)a4 + 1);
      goto LABEL_14;
    case 0xCu:
LABEL_9:
      a4 = (_DWORD *)*((_QWORD *)this + 15);
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 11))(
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 8),
               a2,
               a3,
               a4);
    case 0xFu:
      v7 = a4;
      v8 = (char *)this + 120;
LABEL_14:
      a4 = v6;
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 11))(
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 8),
               a2,
               a3,
               a4);
    case 0x11u:
    case 0x12u:
      goto LABEL_9;
    case 0x1Bu:
      v4 = *((_DWORD *)this + 28);
      if ( v4 )
        *a4 = v4;
      break;
    case 0x1Fu:
    case 0x23u:
      goto LABEL_9;
  }
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 11))(
           *((_QWORD *)this + 12),
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 8),
           a2,
           a3,
           a4);
}
