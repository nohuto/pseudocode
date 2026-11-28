/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18029EEA0
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802A8650 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x18029F668 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MoveRearrange(CRearrangeBehavior *this, const struct tagPOINT *a2, char a3)
{
  float v5; // xmm8_4
  ULONGLONG TickCount64; // rax
  __int64 v7; // rcx
  float v8; // xmm6_4
  ULONGLONG v9; // rax
  float v10; // xmm6_4
  ULONGLONG v11; // rax
  __int64 v12; // rcx
  float v13; // xmm0_4
  ULONGLONG v14; // rax
  __int64 v15; // rax
  _BYTE v16[8]; // [rsp+28h] [rbp-19h] BYREF
  __int64 v17; // [rsp+30h] [rbp-11h]
  __int64 v18; // [rsp+48h] [rbp+7h]
  struct tagPOINT v19; // [rsp+50h] [rbp+Fh]
  char v20; // [rsp+58h] [rbp+17h]
  char v21; // [rsp+59h] [rbp+18h]
  __int64 v22; // [rsp+60h] [rbp+1Fh]
  int v23; // [rsp+68h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+67h] BYREF

  *(struct tagPOINT *)((char *)this + 60) = *a2;
  *((_BYTE *)this + 111) = a3;
  CRearrangeBehavior::_CheckForAutoScroll(this, a2);
  if ( !*((_BYTE *)this + 50) && *((_BYTE *)this + 111) )
  {
    (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
      this,
      &v24,
      *((_QWORD *)this + 5));
    v5 = (float)((HIDWORD(v24) - *((_DWORD *)this + 29)) * (HIDWORD(v24) - *((_DWORD *)this + 29))
               + (v24 - *((_DWORD *)this + 28)) * (v24 - *((_DWORD *)this + 28)));
    TickCount64 = GetTickCount64();
    v7 = TickCount64 - *((_QWORD *)this + 15);
    if ( v7 < 0 )
    {
      v9 = v7 & 1 | ((TickCount64 - *((_QWORD *)this + 15)) >> 1);
      v8 = (float)(int)v9 + (float)(int)v9;
    }
    else
    {
      v8 = (float)(int)v7;
    }
    v10 = v8 * 0.40000001;
    v11 = GetTickCount64();
    v12 = v11 - *((_QWORD *)this + 15);
    if ( v12 < 0 )
    {
      v14 = v12 & 1 | ((v11 - *((_QWORD *)this + 15)) >> 1);
      v13 = (float)(int)v14 + (float)(int)v14;
    }
    else
    {
      v13 = (float)(int)v12;
    }
    if ( (float)((float)(v13 * 0.40000001) * v10) <= v5
      || (*(unsigned __int8 (__fastcall **)(CRearrangeBehavior *, const struct tagPOINT *))(*(_QWORD *)this + 216LL))(
           this,
           a2) )
    {
      *((_BYTE *)this + 128) = 1;
    }
    else
    {
      v17 = RearrangeEvent::Rearrange;
      v22 = *((_QWORD *)this + 5);
      v18 = v24;
      v19 = *a2;
      v21 = *((_BYTE *)this + 48);
      v15 = *(_QWORD *)this;
      v20 = 0;
      v23 = 4;
      (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v15 + 200))(this, v16);
    }
    *((_QWORD *)this + 14) = v24;
  }
  *((_QWORD *)this + 15) = GetTickCount64();
}
