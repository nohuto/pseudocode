/*
 * XREFs of ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateWheelDelta(
        InteractiveControlDefaultScroller *this,
        __int16 *a2,
        __int64 a3)
{
  unsigned int v4; // ebp
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // ecx
  __int16 v12; // ax

  v4 = *((_DWORD *)this + 12) * *((_DWORD *)this + 7);
  v6 = 0;
  v7 = (unsigned __int64)(1000LL * (*((_QWORD *)this + 2) - *((_QWORD *)this + 1))) / *(_QWORD *)this;
  v8 = (unsigned int)(*((int *)this + 15) >> 31);
  v9 = 120 * (((unsigned int)v8 ^ *((_DWORD *)this + 15)) - (unsigned int)v8);
  *((_DWORD *)this + 16) += v9;
  if ( v7 >= *((int *)InteractiveControlManager::Instance(v9, v8, a3) + 47) )
  {
    v10 = *((_DWORD *)this + 16);
    if ( v10 >= v4 )
    {
      do
      {
        v6 += *((_DWORD *)this + 12);
        v10 -= v4;
      }
      while ( v10 >= v4 );
      *((_DWORD *)this + 16) = v10;
    }
  }
  if ( v6 )
  {
    v11 = *((_DWORD *)this + 15);
    *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
    v12 = -(__int16)v6;
    if ( *((_DWORD *)this + 14) == 2 )
    {
      if ( v11 <= 0 )
      {
        LOWORD(v6) = -(__int16)v6;
      }
    }
    else
    {
      if ( v11 <= 0 )
      {
        v12 = v6;
      }
      LOWORD(v6) = v12;
    }
  }
  else
  {
    LOWORD(v6) = 0;
  }
  *a2 = v6;
  return 0LL;
}
