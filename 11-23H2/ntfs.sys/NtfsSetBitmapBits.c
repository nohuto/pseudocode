/*
 * XREFs of NtfsSetBitmapBits
 * Callers:
 *     NtfsGetVolumeBitmap
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsMapAttributeValue
 *     NtfsReadFileRecord
 *     NtfsSetBitmapBitsFromScb
 */

void __fastcall NtfsSetBitmapBits(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int a4, __int64 a5, _BYTE *a6)
{
  unsigned int *v10; // rcx
  __int64 i; // rbx
  __int16 *v12; // rax
  char v13; // di
  unsigned int *v14; // rbx
  __int16 *v15; // rax
  size_t v16; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v21[12]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v22; // [rsp+118h] [rbp+10h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  memset(v21, 0, 0x58uLL);
  NtfsReadFileRecord((__int64)a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v19, (PVOID *)&v20, &v17);
  v21[2] = (unsigned int *)v19;
  v21[1] = (unsigned int *)v20;
  v21[5] = 0LL;
  v21[6] = 0LL;
  for ( i = v17; *(_DWORD *)i != -1; v17 = i )
  {
    v21[0] = (unsigned int *)i;
    if ( *(_BYTE *)(i + 8) )
    {
      v18.Length = 2 * *(unsigned __int8 *)(i + 9);
      v18.MaximumLength = v18.Length;
      v18.Buffer = (PWCH)(i + *(unsigned __int16 *)(i + 10));
      v12 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)i, &v18, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb((__int64)a1, (__int64)v12, i, a3, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
    {
      v22 = 0;
      v21[6] = (unsigned int *)i;
      NtfsMapAttributeValue(a1, a2, (PVOID *)&v21[7], &v22, (PVOID *)&v21[5], (__int64 *)v21);
      v21[4] = v21[7];
      v21[8] = (unsigned int *)((char *)v21[7] + v22);
      if ( *(_BYTE *)(i + 8) )
      {
        v21[9] = v21[5];
        v21[5] = v21[2];
        v21[2] = 0LL;
      }
      do
      {
        LODWORD(v16) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v16, v21);
        if ( v13 )
        {
          v14 = v21[0];
          v17 = (__int64)v21[0];
          if ( *((_BYTE *)v21[0] + 8) )
          {
            v10 = v21[4];
            if ( !*((_QWORD *)v21[4] + 1) )
            {
              v18.Length = 2 * *((unsigned __int8 *)v21[0] + 9);
              v18.MaximumLength = v18.Length;
              v18.Buffer = (PWCH)((char *)v21[0] + *((unsigned __int16 *)v21[0] + 5));
              v15 = NtfsCreateScb((__int64)a1, a2, *v21[0], &v18, 0, 0LL, 0LL);
              NtfsSetBitmapBitsFromScb((__int64)a1, (__int64)v15, (__int64)v14, a3, a4, a5, a6);
            }
          }
        }
      }
      while ( v13 );
      break;
    }
    i += *(unsigned int *)(i + 4);
  }
  NtfsCleanupAttributeContext((__int64)v10, v21);
}
