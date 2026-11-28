/*
 * XREFs of ??_G?$EventInvocationContext@$00@details@wil@@UEAAPEAXI@Z @ 0x1802CE1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventInvocationContext@$00@details@wil@@UEAA@XZ @ 0x1802CD874 (--1-$EventInvocationContext@$00@details@wil@@UEAA@XZ.c)
 */

_QWORD *__fastcall wil::details::EventInvocationContext<1>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  wil::details::EventInvocationContext<1>::~EventInvocationContext<1>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
