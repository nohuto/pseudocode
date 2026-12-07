/*
 * XREFs of ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 */

__int64 __fastcall InteractiveControlDefaultScroller::UpdateBallistics(
        InteractiveControlDefaultScroller *this,
        __int64 a2,
        __int64 a3)
{
  struct InteractiveControlManager *v4; // rax
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  struct InteractiveControlManager *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct InteractiveControlManager *v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // ebx
  __int64 v16; // r8
  unsigned int *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax

  v4 = InteractiveControlManager::Instance((__int64)this, a2, a3);
  v6 = (_DWORD *)((char *)this + 32);
  v7 = *((_QWORD *)this + 1) - *((_QWORD *)this + 5);
  v8 = *((int *)v4 + 49);
  if ( v7 >= v8 )
  {
    v9 = InteractiveControlManager::Instance(v5, v7, v8);
    v13 = InteractiveControlManager::Instance(v11, v10, v12);
    v14 = (unsigned int)(*v6 * *((_DWORD *)v9 + 50)) % *((_DWORD *)v13 + 49);
    v15 = (unsigned int)(*v6 * *((_DWORD *)v9 + 50)) / *((_DWORD *)v13 + 49);
    v17 = (unsigned int *)(SGDGetUserSessionState(v13, v14, v16) + 17120);
    v18 = 0LL;
    while ( v15 > *v17 && *v17 )
    {
      v18 = (unsigned int)(v18 + 1);
      v17 += 2;
      if ( (_DWORD)v18 == 4 )
      {
        goto LABEL_8;
      }
    }
    InteractiveControlDefaultScroller::SetBallisticsLevel(this, v18, 0LL);
LABEL_8:
    v19 = *((_QWORD *)this + 1);
    *v6 = 0;
    *((_QWORD *)this + 5) = v19;
  }
  *v6 += abs32(*((_DWORD *)this + 15));
  return 0LL;
}
