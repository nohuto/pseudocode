/*
 * XREFs of ?DeliverSynthesizedMouseInput@@YAXPEBU_IVMouseInputPacket@@PEAX@Z
 * Callers:
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?GetInstance@RootSynthesizedMouseList@InputVirtualization@@SAAEAV12@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     Win32AllocPoolZInit
 */

void __fastcall DeliverSynthesizedMouseInput(const struct _IVMouseInputPacket *a1, void *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // r14
  char *v6; // rax
  struct InputVirtualization::RootSynthesizedMouseList **v7; // rdi
  _WORD *v8; // rcx
  __int64 v9; // r8
  _WORD *v10; // rdx
  __int16 v11; // ax
  struct InputVirtualization::RootSynthesizedMouseList *Instance; // rsi
  struct InputVirtualization::RootSynthesizedMouseList **v13; // rax

  v2 = *((_DWORD *)a1 + 8);
  v4 = *((_QWORD *)a1 + 3);
  v6 = (char *)Win32AllocPoolZInit((int)(28 * v2) + 36LL, 0x736D5649u);
  v7 = (struct InputVirtualization::RootSynthesizedMouseList **)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = a2;
    *((_DWORD *)v6 + 8) = v2;
    *((_QWORD *)v6 + 3) = *((_QWORD *)a1 + 6);
    if ( v2 )
    {
      v8 = (_WORD *)(v4 + 8);
      v9 = v2;
      v10 = v6 + 40;
      do
      {
        *(v10 - 2) = *(v8 - 4);
        *(v10 - 1) = *(v8 - 2);
        v11 = *v8;
        v8 += 24;
        *v10 = v11;
        v10 += 14;
        *(v10 - 13) = *(v8 - 22);
        *((_DWORD *)v10 - 6) = *((_DWORD *)v8 - 10);
        *((_DWORD *)v10 - 5) = *((_DWORD *)v8 - 9);
        *((_DWORD *)v10 - 4) = *((_DWORD *)v8 - 8);
        *((_DWORD *)v10 - 3) = *((_DWORD *)v8 - 7);
        *((_DWORD *)v10 - 2) = *((_DWORD *)v8 - 4);
        --v9;
      }
      while ( v9 );
    }
    Instance = InputVirtualization::RootSynthesizedMouseList::GetInstance();
    CPushLock::AcquireLockExclusive((PULONG_PTR)Instance + 2);
    v13 = (struct InputVirtualization::RootSynthesizedMouseList **)*((_QWORD *)Instance + 1);
    if ( *v13 != Instance )
    {
      __fastfail(3u);
    }
    *v7 = Instance;
    v7[1] = (struct InputVirtualization::RootSynthesizedMouseList *)v13;
    *v13 = (struct InputVirtualization::RootSynthesizedMouseList *)v7;
    *((_QWORD *)Instance + 1) = v7;
    KeSetEvent((PRKEVENT)gpevtSynthesizedContainerMouseInput, 1, 0);
    CPushLock::ReleaseLock((struct InputVirtualization::RootSynthesizedMouseList *)((char *)Instance + 16));
  }
}
