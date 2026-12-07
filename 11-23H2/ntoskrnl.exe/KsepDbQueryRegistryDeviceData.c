/*
 * XREFs of KsepDbQueryRegistryDeviceData
 * Callers:
 *     KseQueryDeviceData
 * Callees:
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryValue
 *     KsepStringFree
 *     KsepStringTransform
 *     ZwClose
 */

__int64 __fastcall KsepDbQueryRegistryDeviceData(_WORD *a1, const WCHAR *a2, _DWORD *a3, _DWORD *a4, void *a5)
{
  int v8; // ebx
  unsigned __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  _WORD *v15; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  Handle = 0LL;
  v8 = KsepStringTransform((__int64)&v14, a1);
  if ( v8 >= 0 )
  {
    if ( (int)KsepRegistryOpenKey(
                L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Compatibility\\Device",
                v15,
                &Handle) < 0
      || (v10 = (unsigned int)*a4,
          v11 = 0,
          v13 = v10,
          v8 = KsepRegistryQueryValue(Handle, a2, &v11, a5, v10, (size_t *)&v13),
          *a4 = v13,
          v8 == -1073741772) )
    {
      v8 = -1073741275;
    }
    else if ( v8 >= 0 )
    {
      v8 = 0;
      *a3 |= v11 | 0x10000000;
    }
    if ( Handle )
    {
      ZwClose(Handle);
      _InterlockedIncrement(dword_140C4081C);
    }
  }
  KsepStringFree((__int64)&v14);
  return (unsigned int)v8;
}
