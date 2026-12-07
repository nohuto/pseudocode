/*
 * XREFs of ?EnsureSize@CChannel@@AEAAJI@Z
 * Callers:
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 * Callees:
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 *     ?EnsureItem@CDataStreamWriter@@QEAAJI@Z
 *     ?Recycle@CDataStreamWriter@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CChannel::EnsureSize(CChannel *this, unsigned int a2)
{
  struct CCommandBatch **v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  PSLIST_ENTRY v7; // rax
  unsigned int v8; // ecx
  struct CCommandBatch *v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct CCommandBatch **)((char *)this + 176);
  if ( !*((_QWORD *)this + 22) )
  {
    v7 = InterlockedPopEntrySList((PSLIST_HEADER)(*((_QWORD *)this + 7) + 160LL));
    if ( v7 )
    {
      CDataStreamWriter::Recycle((CDataStreamWriter *)&v7[-4]);
      *v2 = v9;
    }
    else
    {
      v10 = CCommandBatch::Create(v8, v2);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          70LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\internalmilcmdconnection.cpp",
          (const char *)(unsigned int)v10);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          279LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
          (const char *)v11);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          255LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
          (const char *)v11);
        return v11;
      }
    }
  }
  v4 = CDataStreamWriter::EnsureItem(*v2, a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    261LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
