/*
 * XREFs of ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     UmfdDispatchEscape
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::OnHostReady(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  Gre::Base *v3; // rcx
  __int64 v4; // rbp
  __int64 i; // rdi
  struct PFF *j; // rcx
  struct PFF *v7; // rax
  struct PFF *v8; // rsi
  _KEVENT *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(SGDGetSessionState(a1) + 32);
  if ( !KeReadStateEvent(*(PRKEVENT *)(v1 + 23552)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v2) + 32) + 23560LL) || *(_QWORD *)(v1 + 23488) != 1LL )
    {
      v10 = *((_QWORD *)Gre::Base::Globals(v3) + 6);
      GreAcquireSemaphore(v10);
      v4 = *(_QWORD *)(v1 + 20272);
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 24); i = (unsigned int)(i + 1) )
      {
        for ( j = *(struct PFF **)(v4 + 8 * i + 40); ; j = (struct PFF *)*((_QWORD *)v8 + 1) )
        {
          v7 = SkipInvalidPff(j);
          v8 = v7;
          if ( !v7 )
          {
            break;
          }
          UmfdHostLifeTimeManager::TryResurrectPffApcRoutine(0LL, *((_BYTE **)v7 + 10), v7);
        }
      }
      v9 = *(_KEVENT **)(v1 + 23552);
      *(_BYTE *)(v1 + 23560) = 1;
      KeSetEvent(v9, 0, 0);
      KeSetEvent(*(PRKEVENT *)(v1 + 23568), 0, 0);
      SEMOBJ::vUnlock((SEMOBJ *)&v10);
    }
    else
    {
      KeSetEvent(*(PRKEVENT *)(v1 + 23576), 0, 0);
      KeWaitForSingleObject(*(PVOID *)(v1 + 23568), Executive, 0, 0, 0LL);
    }
  }
}
