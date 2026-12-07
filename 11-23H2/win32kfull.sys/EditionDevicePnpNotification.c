/*
 * XREFs of EditionDevicePnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?OnDeviceAttach@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnDeviceRemoval@InteractiveControlManager@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     PostDeviceNotification
 */

void __fastcall EditionDevicePnpNotification(_DWORD *a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  _DWORD *v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rbx
  void *v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  InteractiveControlManager *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  InteractiveControlManager *v18; // rax

  v3 = a1[5];
  v4 = a1;
  v5 = 0LL;
  v6 = 0;
  v7 = (unsigned int)(v3 - 2);
  if ( v3 == 2 )
  {
    v5 = 1LL;
  }
  else if ( v3 == 3 )
  {
    v5 = 2LL;
  }
  v8 = *(_QWORD *)a1;
  LOBYTE(a1) = *(_BYTE *)(*(_QWORD *)a1 + 48LL);
  if ( (_BYTE)a1 == 2 )
  {
    v6 = v4[4];
    v10 = v3 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            v13 = *(_DWORD *)(v8 + 200);
            if ( (v13 & 0x100) != 0 )
            {
              v14 = InteractiveControlManager::Instance((__int64)a1, v7, a3);
              InteractiveControlManager::OnDeviceRemoval(
                v14,
                (struct RawInputManagerDeviceObject *)((v8 - 72) & -(__int64)(v8 != 0)),
                v15,
                v16);
            }
            else if ( (v13 & 0x200) != 0 )
            {
              InkProcessorOnInkDeviceRemoved(
                (struct RawInputManagerDeviceObject *)((v8 - 72) & -(__int64)(v8 != 0)),
                v7,
                a3);
            }
          }
        }
        else if ( (*(_DWORD *)(v8 + 200) & 0x200) != 0 )
        {
          InkProcessorOnInkDeviceClosed((struct RawInputManagerDeviceObject *)((v8 - 72) & -(__int64)(v8 != 0)), v7, a3);
        }
      }
      else if ( (*(_DWORD *)(v8 + 200) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened((struct RawInputManagerDeviceObject *)((v8 - 72) & -(__int64)(v8 != 0)), v7, a3);
      }
    }
    else if ( v8 )
    {
      v17 = *(_DWORD *)(v8 + 200);
      if ( (v17 & 0x100) != 0 )
      {
        v18 = InteractiveControlManager::Instance((__int64)a1, v7, a3);
        InteractiveControlManager::OnDeviceAttach(v18, (struct RawInputManagerDeviceObject *)(v8 - 72));
      }
      else if ( (v17 & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceAttached((struct RawInputManagerDeviceObject *)(v8 - 72), v7, a3);
      }
    }
  }
  else if ( !(_BYTE)a1 && v3 == 4 )
  {
    v9 = *(void **)(v8 + 896);
    if ( v9 )
    {
      Win32FreePool(v9);
      *(_QWORD *)(v8 + 896) = 0LL;
      *(_WORD *)(v8 + 890) = 0;
    }
  }
  if ( v5 )
  {
    PostDeviceNotification(0LL, *(struct DEVICEINFO **)v4, a3, v5, v6);
    if ( (*(_DWORD *)(*(_QWORD *)v4 + 184LL) & 0x2000) != 0 && v5 - 1 <= 1 )
    {
      ZwUpdateWnfStateData(&WNF_PNPA_DEVNODES_CHANGED, 0LL, 0, 0LL, 0LL, 0, 0);
    }
  }
}
