/*
 * XREFs of IommupHvDetachPasidDevice
 * Callers:
 *     IommupDeviceDisableSvm
 *     IommupDeviceEnableSvm
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IommupHvDetachPasidDevice(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(a1 + 265) )
  {
    ((void (__fastcall *)(_QWORD))qword_140C62668)(*v1);
    ((void (__fastcall *)(_QWORD, __int64))qword_140C626A8)(*v1, 33LL);
  }
  ((void (__fastcall *)(_QWORD))qword_140C626F8)(*v1);
  return ((__int64 (__fastcall *)(_QWORD))qword_140C62780)(*v1);
}
