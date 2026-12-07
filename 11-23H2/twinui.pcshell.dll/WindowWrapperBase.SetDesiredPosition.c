/*
 * XREFs of ?SetDesiredPosition@WindowWrapperBase@@AEAAXURect@Foundation@Windows@@W4PositioningTypeFlags@@PEBUAPPLICATION_VIEW_DATA@@@Z
 * Callers:
 *     _lambda_532033d5f85a25734111ea1682d58830_::operator()
 *     _lambda_71fd42c69aa62f038d9e5026256b1616_::operator()
 *     _lambda_b125c7ae5c5ec46ca3af9b42a20ce061_::operator()
 *     _lambda_ffe5abdc96bff0e72534bc001af731ee_::operator()
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?PushBoundsToWindow@WindowWrapperBase@@AEAAXW4PositioningTypeFlags@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall WindowWrapperBase::SetDesiredPosition(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  __int64 v8; // rdx
  float v9; // xmm1_4
  char v10; // bp
  float v11; // xmm1_4
  _OWORD *v12; // r8
  __int128 v13; // xmm1
  char v14; // si
  _OWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  int v17; // [rsp+48h] [rbp-30h]

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 280) + 216LL))(*(_QWORD *)(a1 + 280));
  *(_BYTE *)(a1 + 504) = 1;
  if ( (a3 & 1) != 0 )
  {
    v9 = *(float *)a2;
    if ( *(float *)(a1 + 488) == *(float *)a2 && *(float *)(a1 + 492) == *(float *)(a2 + 4) )
    {
      a3 &= ~1u;
    }
    else
    {
      *(_DWORD *)(a1 + 492) = *(_DWORD *)(a2 + 4);
      *(float *)(a1 + 488) = v9;
    }
  }
  v10 = 0;
  if ( (a3 & 2) != 0 )
  {
    v11 = *(float *)(a2 + 8);
    if ( *(float *)(a1 + 496) == v11 && *(float *)(a1 + 500) == *(float *)(a2 + 12) )
    {
      if ( !IsPPIEdition() )
      {
        a3 &= ~2u;
      }
    }
    else
    {
      v10 = 1;
      *(_DWORD *)(a1 + 500) = *(_DWORD *)(a2 + 12);
      *(float *)(a1 + 496) = v11;
    }
  }
  v12 = (_OWORD *)(a1 + 512);
  v17 = *(_DWORD *)(a1 + 552);
  v13 = *(_OWORD *)(a1 + 528);
  v15[0] = *(_OWORD *)(a1 + 512);
  v16 = *(_QWORD *)(a1 + 544);
  v15[1] = v13;
  if ( a4 )
  {
    *v12 = *(_OWORD *)a4;
    *(_OWORD *)(a1 + 528) = *(_OWORD *)(a4 + 16);
    *(_QWORD *)(a1 + 544) = *(_QWORD *)(a4 + 32);
    *(_DWORD *)(a1 + 552) = *(_DWORD *)(a4 + 40);
    v14 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)a1 + 152LL))(a1, v15);
  }
  else
  {
    v14 = 0;
  }
  if ( (a3 & 3) != 0 || v14 )
  {
    LOBYTE(v12) = v14;
    LOBYTE(v8) = v10;
    (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)a1 + 160LL))(a1, v8, v12);
    WindowWrapperBase::PushBoundsToWindow(a1, a3);
    if ( ((a3 & 2) != 0 || v14) && !*(_BYTE *)(a1 + 572) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 208LL))(a1);
    }
  }
}
