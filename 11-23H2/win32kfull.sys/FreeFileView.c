/*
 * XREFs of FreeFileView
 * Callers:
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Remove@?$CSortedVector@IPEAU_FONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAU_FILEVIEW@@@Z
 *     Feature_2052566331__private_IsEnabledDeviceUsage
 *     vUnmapRemoteFonts
 */

void __fastcall FreeFileView(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 *v6; // rsi
  __int64 *i; // rdi
  __int64 *v8; // rbp
  __int64 *j; // rsi
  __int64 v10; // rdi
  unsigned __int64 *v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v11);
  v5 = *(_QWORD *)(SGDGetSessionState(v4) + 32);
  if ( *(_QWORD *)(v5 + 23472) )
  {
    v6 = &a1[v3];
    for ( i = a1; i < v6; ++i )
    {
      v12 = *(_DWORD *)(*i + 64);
      NSInstrumentation::CSortedVector<unsigned int,_FONTFILEVIEW *>::Remove(*(_QWORD *)(v5 + 23472), &v12);
    }
  }
  PUSHLOCKEX::~PUSHLOCKEX(&v11);
  v8 = &a1[v3];
  for ( j = a1; j < v8; ++j )
  {
    v10 = *j;
    if ( (unsigned int)Feature_2052566331__private_IsEnabledDeviceUsage() && *(_QWORD *)(v10 + 120)
      || *(_QWORD *)(v10 + 88) )
    {
      vUnmapRemoteFonts(v10);
    }
    else
    {
      vUnreferenceFileviewSection((struct _FILEVIEW *)v10);
    }
  }
  Win32FreePool(a1);
}
