/*
 * XREFs of GroupSubordinateInterfaces @ 0x1C002E068
 * Callers:
 *     GroupInterfacesByFunction @ 0x1C002DEF8 (GroupInterfacesByFunction.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     CheckForWmCdcModemFunction @ 0x1C002D81C (CheckForWmCdcModemFunction.c)
 *     FindInterfaceByClass @ 0x1C002DD70 (FindInterfaceByClass.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E2AC (GroupSubordinateInterfacesByUFD.c)
 */

__int64 __fastcall GroupSubordinateInterfaces(_QWORD *a1, __int64 a2, char a3)
{
  _BYTE *v3; // rbp
  int v5; // r10d
  char v8; // r11
  char v9; // si
  unsigned __int8 v10; // r9
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  unsigned __int8 *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int16 v16; // di
  __int64 v17; // rdx
  _QWORD *InterfaceByClass; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  char v24; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a2 + 32);
  v5 = 0;
  v8 = v3[5];
  v9 = v3[6];
  if ( v8 != 1 )
  {
    if ( v3[5] == 2 )
    {
      if ( v9 == 11 && (a3 & 1) != 0 )
      {
        v16 = *(_WORD *)(a2 + 40);
        while ( 1 )
        {
          v5 = GroupSubordinateInterfacesByUFD(a1, a2);
          if ( v5 < 0 )
            break;
          InterfaceByClass = FindInterfaceByClass(a1, v17, 11);
          v19 = InterfaceByClass;
          if ( !InterfaceByClass )
            break;
          v20 = *InterfaceByClass;
          if ( *(_QWORD **)(v20 + 8) != v19
            || (v21 = (_QWORD *)v19[1], (_QWORD *)*v21 != v19)
            || (*v21 = v20, *(_QWORD *)(v20 + 8) = v21, v22 = *(_QWORD **)(a2 + 24), *v22 != a2 + 16) )
          {
LABEL_31:
            __fastfail(3u);
          }
          *v19 = a2 + 16;
          v19[1] = v22;
          *v22 = v19;
          *(_QWORD *)(a2 + 24) = v19;
          *(_QWORD *)(a2 + 32) = v19[4];
          *(_WORD *)(a2 + 40) = *((_WORD *)v19 + 20);
        }
        *(_QWORD *)(a2 + 32) = v3;
        *(_WORD *)(a2 + 40) = v16;
        if ( v5 >= 0 )
          *(_DWORD *)(a2 + 44) = 4;
      }
      else
      {
        v5 = GroupSubordinateInterfacesByUFD(a1, a2);
        if ( v5 >= 0 )
        {
          if ( v9 == 2 )
          {
            v24 = 0;
            v5 = CheckForWmCdcModemFunction(a2, &v24);
            if ( v5 >= 0 )
              *(_DWORD *)(a2 + 44) = (v24 != 0) + 2;
          }
          else if ( v9 == 8 )
          {
            *(_DWORD *)(a2 + 44) = a3 & 2;
          }
          else
          {
            *(_DWORD *)(a2 + 44) = 2;
          }
        }
      }
      return (unsigned int)v5;
    }
    if ( v3[5] != 14 )
    {
LABEL_36:
      *(_DWORD *)(a2 + 44) = 1;
      return (unsigned int)v5;
    }
  }
  v10 = v3[2];
  v11 = (_QWORD *)*a1;
  while ( 1 )
  {
    if ( v11 == a1 || (v12 = v11, v11 = (_QWORD *)*v11, v13 = (unsigned __int8 *)v12[4], v13[5] != v8) || v13[6] == v9 )
    {
      v5 = 0;
      goto LABEL_36;
    }
    if ( v13[2] != v10 + 1 )
      break;
    if ( (_QWORD *)v11[1] != v12 )
      goto LABEL_31;
    v14 = (_QWORD *)v12[1];
    if ( (_QWORD *)*v14 != v12 )
      goto LABEL_31;
    *v14 = v11;
    v11[1] = v14;
    v15 = *(_QWORD **)(a2 + 24);
    if ( *v15 != a2 + 16 )
      goto LABEL_31;
    *v12 = a2 + 16;
    ++v10;
    v12[1] = v15;
    *v15 = v12;
    *(_QWORD *)(a2 + 24) = v12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.Dpc.DeferredRoutine,
      (_DWORD)v12,
      8,
      18,
      (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
      v10);
  }
  return (unsigned int)-1073741811;
}
