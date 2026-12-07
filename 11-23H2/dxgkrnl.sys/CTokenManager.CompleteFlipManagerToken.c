/*
 * XREFs of ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?ConsumerIFlipTokenSubmitted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall_nop
 *     Feature_CompositionTextures__private_IsEnabledDeviceUsage
 */

void __fastcall CTokenManager::CompleteFlipManagerToken(
        CTokenManager *this,
        struct FlipManagerTokenObject *a2,
        bool *a3)
{
  _LIST_ENTRY **v6; // rbx
  unsigned __int8 Blink; // di
  bool v8; // si
  unsigned __int8 v9; // r13
  bool v10; // bp
  _LIST_ENTRY *v11; // rdx
  char *v12; // rcx
  CTokenManager **v13; // rdx
  CTokenManager *v14; // rax
  _LIST_ENTRY *v15; // rdi
  _LIST_ENTRY **v16; // rax
  CTokenManager **v17; // rdx
  struct DXGGLOBAL *v18; // rax
  _LIST_ENTRY *v19; // rdi
  struct DXGGLOBAL *Global; // rax
  unsigned int Blink_high; // [rsp+40h] [rbp-58h]
  _LIST_ENTRY *v22; // [rsp+48h] [rbp-50h]
  _LIST_ENTRY *v23; // [rsp+50h] [rbp-48h]
  void (__fastcall *v24)(_QWORD, _LIST_ENTRY *, _QWORD, bool, _DWORD, _DWORD, _DWORD); // [rsp+58h] [rbp-40h]
  _LIST_ENTRY **PreviousState; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int8 v26; // [rsp+B8h] [rbp+20h]

  PreviousState = 0LL;
  *a3 = 1;
  if ( (int)FlipManagerTokenObject::LockForWrite((unsigned __int64 *)a2, (struct CFlipManagerToken **)&PreviousState) >= 0 )
  {
    v6 = PreviousState;
    Blink = 0;
    v8 = 0;
    v26 = 0;
    v9 = 0;
    LOBYTE(PreviousState) = 0;
    v10 = 0;
    v11 = v6[8];
    v23 = v6[10];
    if ( v11 )
    {
      Blink = (unsigned __int8)v11[1].Blink;
      if ( Blink )
      {
        v8 = HIDWORD(v11[6].Flink[1].Blink) == 1;
        v10 = LODWORD(v11[6].Flink[3].Flink) != 0;
      }
      v9 = BYTE6(v11[4].Blink);
      v26 = BYTE4(v11[4].Blink);
      LOBYTE(PreviousState) = BYTE4(v11[5].Flink);
    }
    Blink_high = 0;
    v24 = *(void (__fastcall **)(_QWORD, _LIST_ENTRY *, _QWORD, bool, _DWORD, _DWORD, _DWORD))(*((_QWORD *)DXGGLOBAL::GetGlobal()
                                                                                               + 38069)
                                                                                             + 88LL);
    v22 = v6[9];
    if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)&v22[2].Blink) >= 0 )
    {
      Blink_high = HIDWORD(v22[22].Blink);
      CPushLock::ReleaseLock((CPushLock *)&v22[2].Blink);
    }
    v24(Blink_high, v23, Blink, v8, v9, v26, (unsigned __int8)PreviousState);
    if ( *((_DWORD *)v6 + 8) == 1 )
    {
      ((void (__fastcall *)(_LIST_ENTRY **))v6[1][1].Blink)(v6 + 1);
      v8 = 0;
    }
    if ( *((_BYTE *)v6 + 104) )
    {
      if ( !Blink )
      {
        if ( (unsigned int)Feature_CompositionTextures__private_IsEnabledDeviceUsage() && v6[11] )
        {
          Global = DXGGLOBAL::GetGlobal();
          (*(void (__fastcall **)(_LIST_ENTRY *, __int64))(*((_QWORD *)Global + 38069) + 48LL))(v6[11], 1LL);
        }
        v12 = (char *)this + 288;
        v13 = (CTokenManager **)*((_QWORD *)this + 37);
        v14 = (CTokenManager *)(v6 + 2);
        if ( *v13 != (CTokenManager *)((char *)this + 288) )
        {
          __fastfail(3u);
        }
        goto LABEL_16;
      }
      if ( v8 )
      {
        if ( v10 )
        {
          v12 = (char *)this + 288;
          v13 = (CTokenManager **)*((_QWORD *)this + 37);
          v14 = (CTokenManager *)(v6 + 2);
          if ( *v13 != (CTokenManager *)((char *)this + 288) )
          {
            __fastfail(3u);
          }
LABEL_16:
          *(_QWORD *)v14 = v12;
          *((_QWORD *)v14 + 1) = v13;
          *v13 = v14;
          *((_QWORD *)v12 + 1) = v14;
          *a3 = 0;
LABEL_24:
          CPushLock::ReleaseLock((CPushLock *)(v6 + 5));
          ObfDereferenceObject(v6 - 4);
          v18 = DXGGLOBAL::GetGlobal();
          (*(void (__fastcall **)(_LIST_ENTRY *))(*((_QWORD *)v18 + 38069) + 96LL))(v23);
          return;
        }
        v15 = v6[9];
        PreviousState = 0LL;
        if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)&v15[2].Blink) >= 0 )
        {
          CFlipManager::ConsumerIFlipTokenCompleted(
            (CFlipManager::PresentHistory **)&v15[2],
            (struct CFlipManagerToken *)v6,
            &PreviousState);
          CPushLock::ReleaseLock((CPushLock *)&v15[2].Blink);
          if ( PreviousState )
          {
            v16 = PreviousState + 1;
            v17 = (CTokenManager **)*((_QWORD *)this + 39);
            if ( *v17 != (CTokenManager *)((char *)this + 304) )
            {
              __fastfail(3u);
            }
            LODWORD(PreviousState) = 0;
            v16[1] = (_LIST_ENTRY *)v17;
            *v16 = (_LIST_ENTRY *)((char *)this + 304);
            *v17 = (CTokenManager *)v16;
            *((_QWORD *)this + 39) = v16;
            ZwSetEvent(*((HANDLE *)this + 9), (PLONG)&PreviousState);
            *a3 = 0;
          }
        }
      }
      else
      {
        v19 = v6[9];
        if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)&v19[2].Blink) >= 0 )
        {
          CFlipManager::ConsumerIFlipTokenSubmitted((CFlipManager *)&v19[2], (struct CFlipManagerToken *)v6);
          CPushLock::ReleaseLock((CPushLock *)&v19[2].Blink);
        }
      }
    }
    if ( a2 )
    {
      ObfDereferenceObject(a2);
    }
    goto LABEL_24;
  }
}
