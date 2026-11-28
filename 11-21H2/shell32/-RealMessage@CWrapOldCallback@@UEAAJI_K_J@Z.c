/*
 * XREFs of ?RealMessage@CWrapOldCallback@@UEAAJI_K_J@Z @ 0x180310550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
      v8 = (char *)this + 112;
      v7 = (_DWORD *)*((_QWORD *)a4 + 1);
      goto LABEL_14;
    case 0xCu:
      goto LABEL_9;
    case 0xFu:
      v7 = a4;
      v8 = (char *)this + 112;
LABEL_14:
      a4 = v6;
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 10))(
               *((_QWORD *)this + 11),
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 7),
               a2,
               a3,
               a4);
  }
  if ( a2 <= 0x10 )
    return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 10))(
             *((_QWORD *)this + 11),
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 7),
             a2,
             a3,
             a4);
  if ( a2 <= 0x12 )
  {
LABEL_9:
    a4 = (_DWORD *)*((_QWORD *)this + 14);
    return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 10))(
             *((_QWORD *)this + 11),
             *((_QWORD *)this + 12),
             *((_QWORD *)this + 7),
             a2,
             a3,
             a4);
  }
  if ( a2 == 27 )
  {
    v4 = *((_DWORD *)this + 26);
    if ( v4 )
      *a4 = v4;
  }
  else if ( a2 == 31 || a2 == 35 )
  {
    goto LABEL_9;
  }
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, _DWORD *))this + 10))(
           *((_QWORD *)this + 11),
           *((_QWORD *)this + 12),
           *((_QWORD *)this + 7),
           a2,
           a3,
           a4);
}
