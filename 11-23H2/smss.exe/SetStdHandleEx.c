/*
 * XREFs of SetStdHandleEx
 * Callers:
 *     CloseHandle
 * Callees:
 *     BaseSetLastNTError
 */

BOOL SetStdHandleEx(DWORD nStdHandle, HANDLE hHandle, PHANDLE phPrevValue)
{
  __int64 v4; // rcx
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( phPrevValue )
  {
    *phPrevValue = 0LL;
  }
  switch ( nStdHandle )
  {
    case 0xFFFFFFF4:
      v7 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
      v5 = *(void **)(v7 + 48);
      *(_QWORD *)(v7 + 48) = 0LL;
      break;
    case 0xFFFFFFF5:
      v6 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
      v5 = *(void **)(v6 + 40);
      *(_QWORD *)(v6 + 40) = 0LL;
      break;
    case 0xFFFFFFF6:
      v4 = *(_QWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 32LL);
      v5 = *(void **)(v4 + 32);
      *(_QWORD *)(v4 + 32) = 0LL;
      break;
    default:
      BaseSetLastNTError(STATUS_INVALID_HANDLE);
      return 0;
  }
  if ( phPrevValue )
  {
    *phPrevValue = v5;
  }
  return 1;
}
