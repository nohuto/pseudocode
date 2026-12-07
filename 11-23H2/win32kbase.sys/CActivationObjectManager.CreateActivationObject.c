/*
 * XREFs of ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 * Callers:
 *     NtUserCreateActivationObject
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddActivationObjectToHashTable@CActivationObjectManager@@AEAAJPEAVCActivationObject@@@Z
 *     ?Create@CActivationObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAPEAV1@@Z
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall CActivationObjectManager::CreateActivationObject(
        CActivationObjectManager *this,
        __int64 a2,
        struct _OBJECT_ATTRIBUTES *a3,
        __int64 a4,
        char a5,
        HWND a6,
        unsigned __int64 a7,
        struct _LUID *a8)
{
  HWND v8; // rsi
  unsigned __int64 v9; // rbp
  int v10; // edi
  _DWORD *v11; // rax
  struct tagTHREADINFO *v12; // rbx
  struct _OBJECT_ATTRIBUTES *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  __int128 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+50h] [rbp-38h]
  int v22; // [rsp+58h] [rbp-30h]
  __int64 v23; // [rsp+70h] [rbp-18h]
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF

  Object = a3;
  v8 = a6;
  v9 = unk_1C0286808;
  v10 = -1073741811;
  v11 = (_DWORD *)HMValidateHandleNoSecure((int)a6, 255);
  if ( v11 )
  {
    v12 = (struct tagTHREADINFO *)*((_QWORD *)gpKernelHandleTable + 3 * (unsigned __int16)*v11 + 1);
    if ( v12 == PtiCurrentShared() )
    {
      Object = 0LL;
      v10 = CActivationObject::Create(v14, v13, v15, v16, v8, a7, (struct CActivationObject **)&Object);
      if ( v10 >= 0 )
      {
        CPushLock::AcquireLockExclusive((PULONG_PTR)(v9 + 16));
        v17 = Object;
        v10 = CActivationObjectManager::AddActivationObjectToHashTable(v9, (struct CActivationObject *)Object);
        if ( v10 >= 0 )
        {
          v18 = v17[5];
          v20 = 0LL;
          *a8 = (struct _LUID)v18;
          v23 = 0LL;
          v21 = 0LL;
          v22 = 0;
          CActivationObjectManager::NotifySystemSateChanged(v18, (__int64)v17, 0, &v20);
        }
        CPushLock::ReleaseLock((CPushLock *)(v9 + 16));
        if ( v10 < 0 && v17 )
        {
          ObfDereferenceObject(v17);
        }
      }
    }
  }
  return (unsigned int)v10;
}
