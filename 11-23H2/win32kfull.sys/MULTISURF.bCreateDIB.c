/*
 * XREFs of ?bCreateDIB@MULTISURF@@AEAAHXZ
 * Callers:
 *     ?bLoadSourceNotMetaDEVBITMAP@MULTISURF@@AEAAHPEAUHDEV__@@@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall MULTISURF::bCreateDIB(MULTISURF *this)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  int v4; // eax
  __int64 *v5; // rax
  void (__fastcall *v6)(__int64, __int64, _QWORD, _QWORD, __int64 *, __int64 *); // rax
  _DWORD *v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-49h]
  __int64 v10; // [rsp+38h] [rbp-31h]
  __int64 v11; // [rsp+40h] [rbp-29h]
  __int64 v12; // [rsp+48h] [rbp-21h]
  __int64 v13; // [rsp+50h] [rbp-19h]
  _DWORD v14[4]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v15; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  __int64 v18; // [rsp+80h] [rbp+17h] BYREF
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  __int64 v21; // [rsp+90h] [rbp+27h] BYREF
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  v1 = *(_QWORD *)this;
  v3 = *(_QWORD *)(*(_QWORD *)this + 48LL);
  v4 = *(_DWORD *)(*(_QWORD *)this + 56LL);
  v20 = *(_DWORD *)(*(_QWORD *)this + 60LL);
  v18 = 0LL;
  v19 = v4;
  ERECTL::operator*=((int *)&v18, (XLATEOBJ *)((char *)this + 8));
  v22 = v19 - v18;
  v21 = 0LL;
  v23 = v20 - HIDWORD(v18);
  v14[3] = 0;
  v17 = 0;
  v14[0] = *(_DWORD *)(v1 + 96);
  v14[1] = v19 - v18;
  v14[2] = v20 - HIDWORD(v18);
  v5 = *(__int64 **)(v1 + 128);
  if ( v5 )
  {
    v15 = *v5;
  }
  else
  {
    v15 = 0LL;
  }
  LODWORD(v13) = 0;
  LODWORD(v12) = 0;
  LODWORD(v11) = 1;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  v16 = 1;
  if ( !(unsigned int)SURFMEM::bCreateDIB((__int64)this + 40, (__int64)v14, 0LL, 0LL, v9, 0LL, 0LL, v10, v11, v12, v13) )
  {
    return 0LL;
  }
  v6 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *, __int64 *))(v3 + 2816);
  if ( !v6 )
  {
    return 0LL;
  }
  v6(
    (*((_QWORD *)this + 5) + 24LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL),
    *(_QWORD *)this + 24LL,
    0LL,
    0LL,
    &v21,
    &v18);
  v7 = (_DWORD *)*((_QWORD *)this + 12);
  result = 1LL;
  *((_DWORD *)this + 14) = *v7 - v18;
  *((_DWORD *)this + 15) = v7[1] - HIDWORD(v18);
  *((_DWORD *)this + 16) = v7[2] - v18;
  *((_DWORD *)this + 17) = v7[3] - HIDWORD(v18);
  return result;
}
