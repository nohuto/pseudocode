/*
 * XREFs of ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x180293D84
 * Callers:
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18029397C (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??$emplace_back@$$V@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@QEAAAEAUThread@NFA@re2@@XZ @ 0x180293598 (--$emplace_back@$$V@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@QEAAAEAUT.c)
 */

struct re2::NFA::Thread *__fastcall re2::NFA::AllocThread(re2::NFA *this)
{
  struct re2::NFA::Thread *result; // rax
  char *v3; // rbx
  __int64 v4; // rbx
  size_t v5; // rax

  result = (struct re2::NFA::Thread *)*((_QWORD *)this + 22);
  if ( result )
  {
    *((_QWORD *)this + 22) = *(_QWORD *)result;
    *(_DWORD *)result = 1;
  }
  else
  {
    v3 = (char *)this + 136;
    std::deque<re2::NFA::Thread>::emplace_back<>((_QWORD *)this + 17);
    v4 = *(_QWORD *)(*((_QWORD *)v3 + 1)
                   + 8 * ((*((_QWORD *)this + 20) + *((_QWORD *)this + 21) - 1LL) & (*((_QWORD *)v3 + 2) - 1LL)));
    *(_DWORD *)v4 = 1;
    v5 = 8LL * *((int *)this + 3);
    if ( !is_mul_ok(*((int *)this + 3), 8uLL) )
      v5 = -1LL;
    *(_QWORD *)(v4 + 8) = operator new[](v5);
    return (struct re2::NFA::Thread *)v4;
  }
  return result;
}
