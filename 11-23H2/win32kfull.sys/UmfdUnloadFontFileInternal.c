/*
 * XREFs of UmfdUnloadFontFileInternal
 * Callers:
 *     UmfdLoadFontFile
 *     UmfdUnloadFontFile
 * Callees:
 *     ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?Remove@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall UmfdUnloadFontFileInternal(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ecx
  __int64 v7; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 *v8; // [rsp+28h] [rbp-50h] BYREF
  _SLIST_ENTRY v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  unsigned int v11; // [rsp+60h] [rbp-18h]

  v7 = a1;
  AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock((AutoExclusiveUmfdLookupLock *)&v8);
  v3 = SGDGetSessionState(v2);
  NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Remove(
    *(_QWORD *)(*(_QWORD *)(v3 + 32) + 23480LL),
    &v7);
  PUSHLOCKEX::~PUSHLOCKEX(&v8);
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v9, 5);
  v10 = a1;
  v9[0].Next = (_SLIST_ENTRY *)&UnloadFontFileRequest::`vftable';
  v11 = 0;
  v4 = UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a1 + 8), v9);
  v5 = v11;
  if ( v4 < 0 )
  {
    return 0;
  }
  return v5;
}
