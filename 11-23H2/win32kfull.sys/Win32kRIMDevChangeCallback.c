/*
 * XREFs of Win32kRIMDevChangeCallback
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
 *     IsPublicPointerDevice
 *     PostDeviceNotification
 *     RIMDevChangeDoUsermodeCallback
 *     UpdatePointerDeviceCount
 */

void __fastcall Win32kRIMDevChangeCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned int updated; // edi
  int v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  bool v10; // zf
  _DWORD *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  InteractiveControlManager *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rsi
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rbp
  int v33; // eax
  InteractiveControlManager *v34; // rax

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(v3 + 544);
  updated = 0;
  v7 = *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 16336);
  RIMDevChangeDoUsermodeCallback(a1);
  if ( (*(_DWORD *)(v3 + 256) & 0x10000) != 0 )
  {
    return;
  }
  switch ( *(_DWORD *)a1 )
  {
    case 1:
      LOBYTE(v8) = 19;
      v29 = (_QWORD *)HMCreateHandleForObject(v3 + 72, v8);
      if ( !v29 )
      {
        goto LABEL_34;
      }
      if ( *(_DWORD *)(a1 + 4) == 2 && (*(_DWORD *)(v3 + 272) & 0x80u) != 0 )
      {
        LOBYTE(v27) = 22;
        v31 = HMCreateHandleForObject(v5, v27);
        v32 = v31;
        if ( !v31 )
        {
          HMMarkObjectDestroy((__int64)v29);
          HMRemoveHandleForObject((__int64)v29);
LABEL_34:
          v33 = *(_DWORD *)(v3 + 272);
          if ( (v33 & 0x100) != 0 )
          {
            v34 = InteractiveControlManager::Instance(v28, v27, v30);
            InteractiveControlManager::OnDeviceAttach(v34, (struct RawInputManagerDeviceObject *)v3);
          }
          else if ( (v33 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceAttached((struct RawInputManagerDeviceObject *)v3, v27, v30);
          }
          return;
        }
        HMLockObject(v31);
        *(_QWORD *)(v32 + 784) = *v29;
      }
      RawInputManagerDeviceObjectReference(v3);
      goto LABEL_34;
    case 2:
      if ( IsPublicPointerDevice(v3 + 72) )
      {
        updated = UpdatePointerDeviceCount(1, v23, v24);
      }
      PostDeviceNotification(0LL, (struct DEVICEINFO *)(v3 + 72), v24, 1uLL, updated);
      if ( (*(_DWORD *)(v3 + 272) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened((struct RawInputManagerDeviceObject *)v3, v25, v26);
      }
      break;
    case 3:
      if ( (*(_DWORD *)(v3 + 256) & 0x2000) != 0 )
      {
        UpdatePointerDeviceCount(2, v8, v9);
        PostDeviceNotification(0LL, (struct DEVICEINFO *)(v3 + 72), v18, 2uLL, v7 + 1);
      }
      else
      {
        if ( IsPublicPointerDevice(v3 + 72) )
        {
          updated = v7 + 1;
          UpdatePointerDeviceCount(2, v21, v22);
        }
        PostDeviceNotification(0LL, (struct DEVICEINFO *)(v3 + 72), v22, 2uLL, updated);
      }
      if ( (*(_DWORD *)(v3 + 272) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceClosed((struct RawInputManagerDeviceObject *)v3, v19, v20);
      }
      break;
    case 4:
      v10 = *(_DWORD *)(a1 + 4) == 2;
      v11 = (_DWORD *)(v3 + 272);
      if ( v10 && (*v11 & 0x80u) != 0 )
      {
        HMUnlockObject(v5);
        if ( *(_DWORD *)(v5 + 8) || !(unsigned int)HMMarkObjectDestroy(v5) )
        {
LABEL_13:
          if ( (*v11 & 0x100) != 0 )
          {
            v15 = InteractiveControlManager::Instance(v13, v12, v14);
            InteractiveControlManager::OnDeviceRemoval(v15, (struct RawInputManagerDeviceObject *)v3, v16, v17);
          }
          else if ( (*v11 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceRemoved((struct RawInputManagerDeviceObject *)v3, v12, v14);
          }
          return;
        }
        HMRemoveHandleForObject(v5);
      }
      if ( (unsigned int)HMMarkObjectDestroy(v3 + 72) )
      {
        HMRemoveHandleForObject(v3 + 72);
      }
      goto LABEL_13;
    default:
      return;
  }
}
