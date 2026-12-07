/*
 * XREFs of ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 * Callers:
 *     ?DoGlobalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 *     ?xxxDoLocalTSFWork@@YAXKPEAUtagWND@@JJKKPEAUtagTHREADINFO@@K@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RemoveNotify@@YAXPEAUtagNOTIFY@@@Z
 */

void __fastcall CreateAndPostTSFNotify(
        int a1,
        struct tagWND *a2,
        int a3,
        int a4,
        struct tagTHREADINFO *a5,
        PETHREAD *a6,
        unsigned int a7)
{
  struct tagQ **v11; // rbx
  struct tagNOTIFY *Notify; // rdi

  if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
  {
    __int2c();
  }
  v11 = (struct tagQ **)a5;
  if ( *((_QWORD *)a5 + 55) )
  {
    if ( a5 != (struct tagTHREADINFO *)gptiRit )
    {
      Notify = CreateNotify(0LL, a1, a2, a3, a4, a6, a7, 1u);
      if ( Notify )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&a5);
        *((_DWORD *)Notify + 14) |= 0xCu;
        if ( !(unsigned int)PostEventMessageEx(
                              (struct tagTHREADINFO *)v11,
                              v11[55],
                              0xCu,
                              0LL,
                              0,
                              0LL,
                              (__int64)Notify,
                              0LL) )
        {
          if ( !tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainWinEventLock) )
          {
            __int2c();
          }
          RemoveNotify((struct tagNOTIFY ***)Notify);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&a5);
      }
    }
  }
}
