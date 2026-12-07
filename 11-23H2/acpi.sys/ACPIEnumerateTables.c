/*
 * XREFs of ACPIEnumerateTables
 * Callers:
 *     ACPIEnumMapTableHandler
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall ACPIEnumerateTables(_DWORD *a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  unsigned int *v5; // rax
  int v6; // r8d
  unsigned int v7; // edx
  _DWORD **v8; // r9
  __int64 v9; // r10
  _DWORD *v10; // rax

  v4 = 0;
  v5 = (unsigned int *)(*(__int64 (**)(void))(PmHalDispatchTable + 112))();
  if ( v5 && (v6 = *v5) != 0 )
  {
    v7 = 4 * v6;
    if ( a2 )
    {
      if ( *a2 >= v7 )
      {
        if ( v6 )
        {
          v8 = (_DWORD **)(v5 + 2);
          v9 = *v5;
          do
          {
            v10 = *v8++;
            *a1++ = *v10;
            --v9;
          }
          while ( v9 );
        }
        *a2 = v7;
      }
      else
      {
        *a2 = v7;
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x1Eu,
        &WPP_e79443b43ad4376df2974b199a0dd63c_Traceguids);
    }
    return (unsigned int)-1072431079;
  }
  return v4;
}
