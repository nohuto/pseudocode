/*
 * XREFs of ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000E830
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAF0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B920 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180011178 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x1800111CC (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x180011220 (-_AddAcl@StringSd@@AEAAJPEBG0@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001129C (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FF48 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FF88 (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180011442 (memcpy_0.c)
 */

__int64 __fastcall StringBuffer::Append(StringBuffer *this, const unsigned __int16 *a2)
{
  __int64 v4; // rbx
  int v5; // edx
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // ecx
  void *v10; // rax
  void *v11; // rbp

  if ( !a2 )
    return 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = *((_DWORD *)this + 2);
  v6 = v4 + 1;
  if ( v6 <= 0x7FFFFFFF - v5 )
  {
    v7 = *((_DWORD *)this + 3);
    if ( v7 <= 0x3FFFFFFF )
    {
      v8 = v5 + v6;
      if ( v5 + v6 <= v7 )
      {
LABEL_13:
        memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a2, 2LL * v6);
        *((_DWORD *)this + 2) += v6 - 1;
        return 0LL;
      }
      v9 = 2 * v7;
      if ( v8 <= v9 )
        v8 = v9;
      *((_DWORD *)this + 3) = v8;
      v10 = operator new(saturated_mul(v8, 2uLL));
      v11 = v10;
      if ( v10 )
      {
        if ( *(_QWORD *)this )
          memcpy_0(v10, *(const void **)this, 2LL * *((unsigned int *)this + 2));
        operator delete(*(void **)this);
        *(_QWORD *)this = v11;
        goto LABEL_13;
      }
    }
  }
  return 2147942414LL;
}
