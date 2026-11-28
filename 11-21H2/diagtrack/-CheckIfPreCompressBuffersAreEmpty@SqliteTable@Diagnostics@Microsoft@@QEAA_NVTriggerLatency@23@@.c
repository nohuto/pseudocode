/*
 * XREFs of ?CheckIfPreCompressBuffersAreEmpty@SqliteTable@Diagnostics@Microsoft@@QEAA_NVTriggerLatency@23@@Z @ 0x1800923D4
 * Callers:
 *     ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x180159D60 (-ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z.c)
 * Callees:
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180092E48 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::SqliteTable::CheckIfPreCompressBuffersAreEmpty(__int64 a1, char a2)
{
  char v2; // r9
  char v3; // r10
  __int64 *i; // r8
  Microsoft::Diagnostics::AsimovEventBuffer *v5; // rcx
  bool IsEmpty; // al
  char v7; // r9
  __int64 **v8; // rax
  __int64 *j; // rax
  __int64 *v11; // rcx
  __int64 v12; // rcx

  v2 = 1;
  v3 = 0;
  i = **(__int64 ***)(a1 + 16);
  while ( *((_BYTE *)i + 25) == v3 )
  {
    switch ( a2 )
    {
      case 0:
        Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)i[5]);
        v5 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v12 + 168);
        goto LABEL_7;
      case 1:
        v5 = (Microsoft::Diagnostics::AsimovEventBuffer *)(i[5] + 336);
        goto LABEL_7;
      case 2:
        v5 = (Microsoft::Diagnostics::AsimovEventBuffer *)(i[5] + 504);
LABEL_7:
        IsEmpty = Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v5);
        v2 = IsEmpty & v7;
        break;
    }
    v8 = (__int64 **)i[2];
    if ( *((_BYTE *)v8 + 25) == v3 )
    {
      v11 = *v8;
      for ( i = (__int64 *)i[2]; *((_BYTE *)v11 + 25) == v3; v11 = (__int64 *)*v11 )
        i = v11;
    }
    else
    {
      for ( j = (__int64 *)i[1]; *((_BYTE *)j + 25) == v3 && i == (__int64 *)j[2]; j = (__int64 *)j[1] )
        i = j;
      i = j;
    }
  }
  return v2;
}
