/*
 * XREFs of ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

void __fastcall Edgy::FreeEdgyFrameData(Edgy *this, struct tagEDGY_DATA *a2, __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rax

  v3 = *((_QWORD *)this + 36);
  if ( v3 )
  {
    v5 = (_QWORD *)(v3 + 1192);
    while ( (_QWORD *)*v5 != v5 )
    {
      v6 = (_QWORD *)v5[1];
      if ( (_QWORD *)*v6 != v5 || (v7 = (_QWORD *)v6[1], (_QWORD *)*v7 != v6) )
      {
        __fastfail(3u);
      }
      v5[1] = v7;
      *v7 = v5;
      v6[1] = v6;
      *v6 = v6;
      v8 = SGDGetUserSessionState(this, a2, a3);
      CTouchProcessor::UnreferenceUndispatchedFrame(*(_QWORD *)(v8 + 3432), (__int64)v6);
    }
    *((_QWORD *)this + 36) = 0LL;
    *((_DWORD *)this + 4) = 0;
  }
}
