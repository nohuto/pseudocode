/*
 * XREFs of DbgkMapViewOfSection
 * Callers:
 *     MiMapViewOfSectionExCommon
 *     NtLoadEnclaveData
 *     NtMapViewOfSection
 *     PsDispatchIumService
 * Callees:
 *     __security_check_cookie
 *     DbgkpSectionToFileHandle
 *     DbgkpSendApiMessage
 *     DbgkpSuppressDbgMsg
 *     memset
 *     ObCloseHandle
 *     RtlImageNtHeader
 */

int __fastcall DbgkMapViewOfSection(
        _KPROCESS *Object,
        __int64 a2,
        void *a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v11; // rcx
  struct _KTHREAD *v12; // rbx
  __int64 Teb; // rbx
  PIMAGE_NT_HEADERS v14; // rcx
  _QWORD v16[34]; // [rsp+30h] [rbp-138h] BYREF

  memset(v16, 0, sizeof(v16));
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->PreviousMode )
  {
    v11 = KeGetCurrentThread();
    LODWORD(CurrentThread) = *((_DWORD *)&v11[1].SwapListEntry + 2);
    if ( ((unsigned __int8)CurrentThread & 4) == 0 )
    {
      if ( Object[1].Affinity.StaticBitmap[29] )
      {
        v12 = KeGetCurrentThread();
        if ( (v12->MiscFlags & 0x400) != 0 || v12->ApcStateIndex == 1 )
        {
          Teb = 0LL;
        }
        else
        {
          Teb = (__int64)v12->Teb;
        }
        if ( Teb && Object == v11->Process )
        {
          LODWORD(CurrentThread) = DbgkpSuppressDbgMsg(Teb);
          if ( (_DWORD)CurrentThread )
          {
            return (int)CurrentThread;
          }
          v16[9] = Teb + 40;
        }
        if ( a2 )
        {
          v16[6] = DbgkpSectionToFileHandle(a2);
        }
        else
        {
          v16[6] = 0LL;
        }
        v16[7] = a3;
        v16[8] = __PAIR64__(a7, a6);
        if ( a3 )
        {
          v14 = RtlImageNtHeader(a3);
        }
        else
        {
          v14 = 0LL;
        }
        if ( v14 )
        {
          v16[8] = *(_QWORD *)&v14->FileHeader.PointerToSymbolTable;
        }
        v16[0] = 0x800500028LL;
        LODWORD(v16[5]) = 5;
        LODWORD(CurrentThread) = DbgkpSendApiMessage(Object, 1, (__int64)v16);
        if ( v16[6] )
        {
          LODWORD(CurrentThread) = ObCloseHandle((HANDLE)v16[6], 0);
        }
      }
    }
  }
  return (int)CurrentThread;
}
