/*
 * XREFs of _lambda_82048e68f5598f867a09767a358fae1b_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     SendMessageTo
 */

void lambda_82048e68f5598f867a09767a358fae1b_::_lambda_invoker_cdecl_()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rax
  __int64 *v2; // rax
  _DWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int128 v6; // [rsp+38h] [rbp-20h]

  v0 = gptiForeground;
  if ( gptiForeground )
  {
    v1 = *((_QWORD *)gptiForeground + 54);
    v4 = 0LL;
    v6 = 0LL;
    v3[0] = *(_DWORD *)(v1 + 56);
    v3[1] = (unsigned int)PsGetThreadId(*(PETHREAD *)gptiForeground);
    v2 = *(__int64 **)(*((_QWORD *)v0 + 55) + 120LL);
    if ( v2 )
    {
      v5 = *v2;
    }
    else
    {
      v5 = 0LL;
    }
    SendMessageTo(2LL, v3, 0x28u);
  }
}
