/*
 * XREFs of ?Merge@ETWForwarder@Diagnostics@Microsoft@@UEAAXAEBVITriggerDef@23@@Z @ 0x1800DF010
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::Merge(
        Microsoft::Diagnostics::ETWForwarder *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  unsigned __int8 v10; // cl
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a2 + 48) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x80070057LL,
      v12);
  v4 = *((_QWORD *)a2 + 7) - *((_QWORD *)this + 6);
  if ( !v4 )
    v4 = *((_QWORD *)a2 + 8) - *((_QWORD *)this + 7);
  if ( v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwforwarder.cpp",
      (const char *)0x87C51012LL,
      v12);
  v5 = *((_QWORD *)a2 + 10);
  v6 = *((_BYTE *)this + 82);
  if ( v6 )
  {
    v11 = v5;
  }
  else
  {
    if ( v5 )
    {
      v7 = *((_QWORD *)this + 8);
      if ( v7 )
      {
        *((_QWORD *)this + 8) = v5 | v7;
        goto LABEL_9;
      }
    }
    v11 = 0LL;
  }
  *((_QWORD *)this + 8) = v11;
  if ( !v6 )
  {
    if ( !v5 )
    {
      v8 = (_QWORD *)((char *)this + 72);
LABEL_16:
      v5 = 0LL;
      goto LABEL_11;
    }
LABEL_9:
    v8 = (_QWORD *)((char *)this + 72);
    v9 = *((_QWORD *)this + 9);
    if ( v9 )
    {
      v5 &= v9;
      goto LABEL_11;
    }
    goto LABEL_16;
  }
  v8 = (_QWORD *)((char *)this + 72);
LABEL_11:
  *v8 = v5;
  *((_BYTE *)this + 82) = 0;
  v10 = *((_BYTE *)a2 + 88);
  if ( *((_BYTE *)this + 80) >= v10 )
    v10 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = v10;
}
