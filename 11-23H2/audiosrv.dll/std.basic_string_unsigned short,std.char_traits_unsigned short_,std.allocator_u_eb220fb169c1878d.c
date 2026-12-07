/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 * Callers:
 *     ?CommonInitialize@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXPEAUIMMDevice@@@Z
 *     ?InitAdapterInformation@EndpointDevice@@AEAAJXZ
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?Initialize@CConstraintModel@@QEAAJXZ
 *     ?InitTopologyIdInfo@EndpointDevice@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

void **__fastcall std::wstring::assign(void **a1, void *Src, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rbp
  char *v13; // rbp
  __int64 v14; // rbx

  v3 = (unsigned __int64)a1[3];
  if ( a3 <= v3 )
  {
    v13 = (char *)a1;
    if ( v3 >= 8 )
    {
      v13 = (char *)*a1;
    }
    v14 = 2 * a3;
    a1[2] = (void *)a3;
    memmove_0(v13, Src, 2 * a3);
    *(_WORD *)&v13[v14] = 0;
  }
  else
  {
    v7 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlength_error((__int64)"string too long");
    }
    if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFELL || (v8 = v3 >> 1, v3 > 0x7FFFFFFFFFFFFFFELL - (v3 >> 1)) )
    {
      v9 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v7 = v8 + v3;
      if ( (a3 | 7) >= v8 + v3 )
      {
        v7 = a3 | 7;
      }
      v9 = v7 + 1;
      if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
    }
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v9);
    a1[3] = (void *)v7;
    a1[2] = (void *)a3;
    v11 = v10;
    memcpy_0(v10, Src, 2 * a3);
    v11[a3] = 0;
    if ( v3 >= 8 )
    {
      std::_Deallocate<16,0>(*a1, 2 * v3 + 2);
    }
    *a1 = v11;
  }
  return a1;
}
