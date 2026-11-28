/*
 * XREFs of ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEAAJM@Z @ 0x1803DCB84
 * Callers:
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC6E0 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StepVolumeByValue(TouchpadVolumeGestureHandler *this, float a2)
{
  __int64 v3; // rdx
  int v4; // edi
  __int64 v5; // rdx
  float v7; // xmm6_4
  _BOOL8 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  float v12; // [rsp+60h] [rbp+8h] BYREF
  float v13; // [rsp+68h] [rbp+10h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  *((float *)this + 15) = a2 + *((float *)this + 15);
  v4 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), &v13);
  if ( v4 < 0 )
  {
    v5 = 112LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = fminf(v13 + *((float *)this + 15), 1.0);
  if ( v7 < 0.0 )
    v7 = 0.0;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - v13) & _xmm) < 0.00000011920929 )
    return 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 4) + 56LL))(
         *((_QWORD *)this + 4),
         v3,
         0LL);
  if ( v4 < 0 )
  {
    v5 = 118LL;
    goto LABEL_3;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, float *))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4), &v12);
  if ( v4 < 0 )
  {
    v5 = 128LL;
    goto LABEL_3;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - v12) & _xmm) < 0.00000011920929 )
    *((_DWORD *)this + 15) = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 120LL))(*((_QWORD *)this + 4), &v14);
  if ( v4 < 0 )
  {
    v5 = 136LL;
    goto LABEL_3;
  }
  v8 = COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - 0.0) & _xmm) < 0.00000011920929;
  if ( v8 == v14 )
    return 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _BOOL8, _QWORD))(**((_QWORD **)this + 4) + 112LL))(
         *((_QWORD *)this + 4),
         v8,
         0LL);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x91,
    (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
