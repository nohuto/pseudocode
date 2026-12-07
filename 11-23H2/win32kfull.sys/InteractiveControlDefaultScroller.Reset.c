/*
 * XREFs of ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 */

void __fastcall InteractiveControlDefaultScroller::Reset(
        InteractiveControlDefaultScroller *this,
        struct tagWND *a2,
        __int64 a3)
{
  _DWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  _BYTE *v26; // rdi
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // ebx
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rax

  v5 = (_DWORD *)(SGDGetUserSessionState(this, a2, a3) + 17120);
  v9 = *((unsigned int *)InteractiveControlManager::Instance(v7, v6, v8) + 55);
  *v5 = v9;
  v12 = *((unsigned int *)InteractiveControlManager::Instance(v11, v10, v9) + 57);
  v5[4] = 0;
  v5[6] = 0;
  v5[2] = v12;
  v5[1] = *((_DWORD *)InteractiveControlManager::Instance(v13, v12, v14) + 59);
  v5[3] = *((_DWORD *)InteractiveControlManager::Instance(v16, v15, v17) + 61);
  v5[5] = *((_DWORD *)InteractiveControlManager::Instance(v19, v18, v20) + 63);
  v5[7] = *((_DWORD *)InteractiveControlManager::Instance(v22, v21, v23) + 65);
  v26 = *(_BYTE **)(*((_QWORD *)a2 + 2) + 432LL);
  v27 = v26[1049];
  *((_BYTE *)this + 52) = v27;
  LOBYTE(v28) = v26[1048];
  *((_BYTE *)this + 53) = v28;
  if ( !v27 )
  {
    if ( (_BYTE)v28 )
    {
      *((_BYTE *)this + 52) = 2;
    }
    else
    {
      *((_WORD *)this + 26) = 258;
    }
    goto LABEL_6;
  }
  if ( v27 == 2 )
  {
LABEL_6:
    v31 = *((_DWORD *)InteractiveControlManager::Instance(v28, v24, v25) + 51);
    goto LABEL_8;
  }
  v31 = *((_DWORD *)InteractiveControlManager::Instance(v28, v24, v25) + 53);
LABEL_8:
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v33 = *((unsigned int *)InteractiveControlManager::Instance(v30, v29, v32) + 45);
  }
  else
  {
    v33 = v31;
  }
  v34 = (unsigned __int8)v26[1050];
  if ( v34 <= (unsigned int)v33 )
  {
    if ( *((_DWORD *)this + 14) == 1 )
    {
      v34 = *((_DWORD *)InteractiveControlManager::Instance(v33, v29, v32) + 45);
    }
    else
    {
      v34 = v31;
    }
  }
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 12) = v34;
  v35 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 5) = v35;
  *((_QWORD *)this + 2) = v35;
  InteractiveControlDefaultScroller::SetBallisticsLevel(this, 0LL, 1LL);
}
