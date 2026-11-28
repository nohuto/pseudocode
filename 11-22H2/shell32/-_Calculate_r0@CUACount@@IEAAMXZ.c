/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x180086418
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180087440 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x18061EB84 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  __int64 v1; // rbx
  int v3; // ebp
  float v4; // xmm6_4
  int v5; // r14d
  int v6; // r15d
  int v7; // edi
  int v8; // eax
  float v9; // xmm7_4
  float v10; // xmm8_4
  float v11; // xmm7_4
  double v12; // xmm9_8
  __int64 v13; // rbx
  int v14; // esi
  int v15; // ebp
  int v16; // r14d
  float v17; // xmm7_4
  float v18; // xmm8_4
  float v19; // xmm7_4
  double v20; // xmm0_8
  _DWORD v22[136]; // [rsp+20h] [rbp-288h] BYREF

  v1 = *((_QWORD *)this + 9);
  v3 = *((_DWORD *)this + 3);
  v4 = 0.0;
  v5 = *((_DWORD *)this + 2);
  v6 = *((_DWORD *)this + 1);
  v7 = 1;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1) )
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    v8 = 1;
  v9 = (float)v8;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1) )
    v10 = v9 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v1 + 40LL))(v1);
  else
    v10 = 0.0;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
    v11 = v9 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  else
    v11 = 0.0;
  v12 = (float)((float)((float)((float)v6 * v11) + (float)v3) + (float)((float)v5 * v10));
  if ( (*(int (__fastcall **)(_QWORD, __int64, _DWORD *))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         2LL,
         v22) >= 0 )
  {
    v13 = *((_QWORD *)this + 9);
    v14 = v22[2];
    v15 = v22[1];
    v16 = v22[0];
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13) )
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
    v17 = (float)v7;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13) )
      v18 = v17 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13);
    else
      v18 = 0.0;
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13) )
      v19 = v17 / (float)(*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    else
      v19 = 0.0;
    v20 = (float)((float)((float)((float)v16 * v19) + (float)v14) + (float)((float)v15 * v18));
    if ( v20 != 0.0 )
      v4 = v12 / v20;
  }
  return fminf(v4, 1.0);
}
