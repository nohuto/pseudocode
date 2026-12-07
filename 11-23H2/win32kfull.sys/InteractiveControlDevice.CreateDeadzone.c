/*
 * XREFs of ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     GetUserHandedness
 */

__int64 __fastcall InteractiveControlDevice::CreateDeadzone(InteractiveControlDevice *this)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  int UserHandedness; // ebp
  __int64 v6; // r8
  unsigned int v7; // edi
  _DWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct InteractiveControlManager *v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  struct InteractiveControlManager *v26; // rax
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  void **v34; // rcx
  __int64 i; // rsi

  v1 = *((_QWORD *)this + 30);
  UserHandedness = GetUserHandedness();
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*((_DWORD *)InteractiveControlManager::Instance(v4, v3, v6) + 67) )
  {
    return 0;
  }
  v8 = (_DWORD *)Win32AllocPoolZInit(24LL, 1819440195LL);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return (unsigned int)-1073741670;
  }
  *v8 = 2;
  v8[4] = 1;
  v10 = Win32AllocPoolZInit(24LL, 1819440195LL);
  *(_QWORD *)(v9 + 8) = v10;
  if ( UserHandedness == 1 )
  {
    if ( v10 )
    {
      v14 = InteractiveControlManager::Instance(v12, v11, v13);
      v15 = *(_DWORD **)(v9 + 8);
      *v15 = *((_DWORD *)v14 + 73);
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 4LL) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v15, v16, v17)
                                               + 75);
      *(_DWORD *)(*(_QWORD *)(v9 + 8) + 16LL) = 1;
      v18 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*(_QWORD *)(v9 + 8) + 16LL), 1819440195LL);
      v21 = *(_QWORD *)(v9 + 8);
      *(_QWORD *)(v21 + 8) = v18;
      if ( *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) )
      {
        v22 = *((_DWORD *)InteractiveControlManager::Instance(v21, v19, v20) + 77);
        **(_DWORD **)(*(_QWORD *)(v9 + 8) + 8LL) = 0;
        v23 = 100 * v22;
        v24 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
        v25 = 1;
LABEL_15:
        *(_DWORD *)(v24 + 4) = v23;
        *((_DWORD *)this + 84) = v25;
        v7 = RIMCreatePointerDeviceDeadzone(v1 + 72, v9, (__int64)this + 344);
        goto LABEL_16;
      }
    }
  }
  else if ( v10 )
  {
    v26 = InteractiveControlManager::Instance(v12, v11, v13);
    v27 = *(_DWORD **)(v9 + 8);
    *v27 = *((_DWORD *)v26 + 69);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 4LL) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v27, v28, v29) + 71);
    *(_DWORD *)(*(_QWORD *)(v9 + 8) + 16LL) = 1;
    v30 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*(_QWORD *)(v9 + 8) + 16LL), 1819440195LL);
    v33 = *(_QWORD *)(v9 + 8);
    *(_QWORD *)(v33 + 8) = v30;
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) )
    {
      v23 = 100 * *((_DWORD *)InteractiveControlManager::Instance(v33, v31, v32) + 77);
      **(_DWORD **)(*(_QWORD *)(v9 + 8) + 8LL) = 0;
      v24 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
      v25 = 0;
      goto LABEL_15;
    }
  }
  v7 = -1073741670;
LABEL_16:
  v34 = *(void ***)(v9 + 8);
  if ( v34 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v9 + 16); i = (unsigned int)(i + 1) )
    {
      if ( v34[3 * i + 1] )
      {
        Win32FreePool(v34[3 * i + 1]);
        *(_QWORD *)(*(_QWORD *)(v9 + 8) + 24 * i + 8) = 0LL;
        v34 = *(void ***)(v9 + 8);
      }
    }
    Win32FreePool(v34);
    *(_QWORD *)(v9 + 8) = 0LL;
  }
  Win32FreePool((void *)v9);
  return v7;
}
