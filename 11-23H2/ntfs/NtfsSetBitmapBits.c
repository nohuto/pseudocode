/*
 * XREFs of NtfsSetBitmapBits @ 0x1C01DEBC4
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1C01DD9B4 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C023F5A8 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rcx
  __int64 i; // rbx
  unsigned int v12; // eax
  char v13; // di
  int v14; // ebx
  unsigned int v15; // eax
  size_t v16; // [rsp+38h] [rbp-D0h]
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v21[12]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v22; // [rsp+118h] [rbp+10h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v17 = 0LL;
  memset(v21, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v19, (PVOID *)&v20, &v17);
  v21[2] = v19;
  v21[1] = v20;
  v21[5] = 0LL;
  v21[6] = 0LL;
  for ( i = v17; *(_DWORD *)i != -1; v17 = i )
  {
    v21[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      v18.Length = 2 * *(unsigned __int8 *)(i + 9);
      v18.MaximumLength = v18.Length;
      v18.Buffer = (PWCH)(i + *(unsigned __int16 *)(i + 10));
      v12 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)i, &v18, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, v12, i, a3, a4, a5, a6);
    }
    if ( *(_DWORD *)i == 32 )
    {
      v22 = 0;
      v21[6] = i;
      NtfsMapAttributeValue(a1, a2, &v21[7], &v22, &v21[5], v21);
      v21[4] = v21[7];
      v21[8] = v21[7] + v22;
      if ( *(_BYTE *)(i + 8) )
      {
        v21[9] = v21[5];
        v21[5] = v21[2];
        v21[2] = 0LL;
      }
      do
      {
        LODWORD(v16) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v16, (__int64)v21);
        if ( v13 )
        {
          v14 = v21[0];
          v17 = v21[0];
          if ( *(_BYTE *)(v21[0] + 8LL) )
          {
            v10 = v21[4];
            if ( !*(_QWORD *)(v21[4] + 8LL) )
            {
              v18.Length = 2 * *(unsigned __int8 *)(v21[0] + 9LL);
              v18.MaximumLength = v18.Length;
              v18.Buffer = (PWCH)(v21[0] + *(unsigned __int16 *)(v21[0] + 10LL));
              v15 = (unsigned int)NtfsCreateScb(a1, a2, *(_DWORD *)v21[0], &v18, 0, 0LL, 0LL);
              NtfsSetBitmapBitsFromScb(a1, v15, v14, a3, a4, a5, a6);
            }
          }
        }
      }
      while ( v13 );
      break;
    }
    i += *(unsigned int *)(i + 4);
  }
  NtfsCleanupAttributeContext(v10, v21);
}
