/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UEAAJPEAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800A7520
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::GetNextNotification(
        RTL_SRWLOCK *this,
        struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  _OWORD *Ptr; // rax
  char *v5; // rax
  int v6; // ebx

  AcquireSRWLockExclusive(this + 6);
  if ( !this[3].Ptr )
  {
    v6 = -2147316575;
LABEL_9:
    LOBYTE(this[8].Ptr) = 0;
    goto LABEL_7;
  }
  Ptr = this[2].Ptr;
  *(_OWORD *)a2 = *Ptr;
  *((_OWORD *)a2 + 1) = Ptr[1];
  *((_OWORD *)a2 + 2) = Ptr[2];
  *((_QWORD *)a2 + 6) = *((_QWORD *)Ptr + 6);
  v5 = (char *)this[3].Ptr;
  if ( v5 )
  {
    if ( v5 != (char *)1 )
    {
      memmove_0(this[2].Ptr, (char *)this[2].Ptr + 56, 56LL * (_QWORD)(v5 - 1));
      v5 = (char *)this[3].Ptr;
    }
    this[3].Ptr = v5 - 1;
    v6 = 0;
  }
  else
  {
    v6 = -2147316575;
  }
  HIDWORD(this[8].Ptr) = *(_DWORD *)a2;
  if ( v6 < 0 )
    goto LABEL_9;
LABEL_7:
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v6;
}
