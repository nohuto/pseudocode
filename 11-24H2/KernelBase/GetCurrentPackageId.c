/*
 * XREFs of GetCurrentPackageId @ 0x1800F6F70
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  BYTE *v2; // rbx
  _QWORD *v5; // rsi
  size_t v6; // rax
  bool v7; // cf
  LONG v8; // ebx
  BYTE *v10; // rax
  BYTE *v11; // rax
  BYTE *v12; // rax

  v2 = 0LL;
  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v5 = ARI::Globals::packageId;
  if ( !ARI::Globals::packageId )
  {
    v8 = 15700;
    goto LABEL_7;
  }
  v6 = (unsigned int)ARI::Globals::packageIdSize;
  v7 = *bufferLength < (unsigned int)ARI::Globals::packageIdSize;
  *bufferLength = ARI::Globals::packageIdSize;
  if ( v7 )
  {
    v8 = 122;
LABEL_7:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v8;
  }
  memcpy_0(buffer, v5, v6);
  if ( v5[2] )
    v10 = (BYTE *)(v5[2] + buffer - (BYTE *)v5);
  else
    v10 = 0LL;
  *((_QWORD *)buffer + 2) = v10;
  if ( v5[3] )
    v11 = (BYTE *)(v5[3] + buffer - (BYTE *)v5);
  else
    v11 = 0LL;
  *((_QWORD *)buffer + 3) = v11;
  if ( v5[4] )
    v12 = (BYTE *)(v5[4] + buffer - (BYTE *)v5);
  else
    v12 = 0LL;
  *((_QWORD *)buffer + 4) = v12;
  if ( v5[5] )
    v2 = (BYTE *)(v5[5] + buffer - (BYTE *)v5);
  *((_QWORD *)buffer + 5) = v2;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}
