/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // si
  double v6; // xmm6_8
  double v7; // xmm6_8
  double v8; // xmm0_8
  double Next; // xmm0_8

  v3 = *((_DWORD *)this + 54);
  v4 = 0;
  if ( a2 )
  {
    if ( v3 != 5 && v3 != 2 )
    {
      if ( v3 == 10 )
      {
        v6 = DOUBLE_1000_0;
      }
      else
      {
        v7 = 1000 * a2 < 0
           ? (double)(int)((unsigned __int64)(1000 * a2) >> 1) + (double)(int)((unsigned __int64)(1000 * a2) >> 1)
           : (double)(1000 * (int)a2);
        v8 = a3 < 0
           ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
           : (double)(int)a3;
        v6 = fmin(v7 / v8, 990.0);
      }
      Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 69), v6);
      *((_DWORD *)this + 129) = (int)Next;
      v4 = (int)v6 != (int)Next;
      if ( (int)Next == 1000 && v3 == 10 )
      {
        goto LABEL_18;
      }
    }
  }
  else if ( v3 == 10 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45));
LABEL_18:
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this, 4);
  }
  *((_BYTE *)this + 520) = v4;
}
