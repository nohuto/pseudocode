/*
 * XREFs of RIMFindInputDeviceForConfig
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMCreateDev
 *     RIMDeviceClassNotifyAsyncWorkItem
 * Callees:
 *     RIMIsParentCommon
 */

__int64 __fastcall RIMFindInputDeviceForConfig(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5, __int64 *a6)
{
  unsigned int v6; // edi
  __int64 v8; // rbx
  int v11; // ecx
  __int64 v12; // rdx

  v6 = 0;
  *a4 = 0;
  v8 = *(_QWORD *)(a2 + 424);
  *a5 = 0;
  while ( v8 )
  {
    if ( (*(_DWORD *)(v8 + 184) & 0x400) == 0 && (*(_DWORD *)(v8 + 200) & 0x80u) != 0 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(v8 + 472) + 24LL);
      if ( (unsigned int)(v11 - 1) <= 3 || v11 == 7 )
      {
        if ( (unsigned int)RIMIsParentCommon(
                             a3,
                             v8,
                             a1,
                             *(_WORD *)(*(_QWORD *)(v8 + 456) + 110LL),
                             *(_WORD *)(*(_QWORD *)(v8 + 456) + 112LL)) )
        {
          v12 = *(_QWORD *)(v8 + 472);
          v6 = 1;
          *a4 = -__CFSHR__(*(_DWORD *)(v12 + 360), 13);
          if ( a6 )
          {
            *a6 = v8;
          }
          if ( (*(_DWORD *)(v8 + 200) & 0x80u) != 0 && (unsigned int)(*(_DWORD *)(v12 + 24) - 1) <= 3 )
          {
            *a5 = 1;
          }
          return v6;
        }
      }
    }
    v8 = *(_QWORD *)(v8 + 40);
  }
  return v6;
}
