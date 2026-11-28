/*
 * XREFs of ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1802D0B98
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802D0798 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D0CD8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     ??$emplace_back@$$V@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAA?A_TXZ @ 0x1802D0458 (--$emplace_back@$$V@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAA-A_TX.c)
 */

struct re2::NFA::Thread *__fastcall re2::NFA::AllocThread(re2::NFA *this)
{
  struct re2::NFA::Thread *result; // rax
  __int64 v3; // rbx
  size_t v4; // rax

  result = (struct re2::NFA::Thread *)*((_QWORD *)this + 22);
  if ( result )
  {
    *((_QWORD *)this + 22) = *(_QWORD *)result;
    *(_DWORD *)result = 1;
  }
  else
  {
    std::deque<re2::NFA::Thread>::emplace_back<>((_QWORD *)this + 17);
    v3 = *(_QWORD *)(*((_QWORD *)this + 18)
                   + 8 * ((*((_QWORD *)this + 20) + *((_QWORD *)this + 21) - 1LL) & (*((_QWORD *)this + 19) - 1LL)));
    *(_DWORD *)v3 = 1;
    v4 = 8LL * *((int *)this + 3);
    if ( !is_mul_ok(*((int *)this + 3), 8uLL) )
      v4 = -1LL;
    *(_QWORD *)(v3 + 8) = operator new[](v4);
    return (struct re2::NFA::Thread *)v3;
  }
  return result;
}
